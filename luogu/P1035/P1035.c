/* P1035 调和级数 · 绝对精确路线（分块 + GMP）
 *
 * 核心思想：S_n = 1 + 1/2 + ... + 1/n 始终是有理数，
 * 全程用最简分数 sum_a/sum_b 表示，每一步运算零误差：
 *     S_n > k  <=>  sum_a > k * sum_b      （精确的整数比较）
 *
 * 朴素做法每加一项就做一次 gcd 约分，k=15 时分数会涨到约 80 万位
 * 十进制，183 万次"80 万位 gcd"要跑一天。
 * 优化：把 n 项切成 BLOCK 项一块，块内先通分求和（分母只有几百位），
 * 整块再并入全局分数。大 gcd 的次数从 O(n) 降到 O(n/BLOCK)。
 */
#include <stdio.h>
#include <gmp.h>

#define BLOCK 1000

/* res_a/res_b = a/b + c/d，结果化为最简分数 */
static void frac_add(mpz_t res_a, mpz_t res_b,
                     const mpz_t a, const mpz_t b,
                     const mpz_t c, const mpz_t d)
{
    mpz_t t1, t2, g;
    mpz_inits(t1, t2, g, NULL);

    mpz_mul(t1, a, d);          /* t1 = a*d + c*b */
    mpz_mul(t2, c, b);
    mpz_add(t1, t1, t2);
    mpz_mul(res_b, b, d);       /* 新分母 */
    mpz_set(res_a, t1);         /* 新分子 */

    mpz_gcd(g, res_a, res_b);   /* 约分到最简，防止位数爆炸 */
    if (mpz_cmp_ui(g, 1) != 0) {
        mpz_divexact(res_a, res_a, g);
        mpz_divexact(res_b, res_b, g);
    }
    mpz_clears(t1, t2, g, NULL);
}

/* 判断 a/b + c/d > k：等价于 a*d + c*b > k*b*d */
static int sum_exceeds(const mpz_t a, const mpz_t b,
                       const mpz_t c, const mpz_t d, unsigned long k)
{
    mpz_t num, den;
    int r;
    mpz_inits(num, den, NULL);

    mpz_mul(num, a, d);
    mpz_addmul(num, c, b);
    mpz_mul(den, b, d);
    mpz_mul_ui(den, den, k);
    r = mpz_cmp(num, den) > 0;

    mpz_clears(num, den, NULL);
    return r;
}

/* 小分数 a/b 加上 1/n 并约分（块内使用，位数只有几百） */
static void frac_add_unit(mpz_t a, mpz_t b, unsigned long n, mpz_t g)
{
    mpz_mul_ui(a, a, n);        /* a = a*n + b */
    mpz_add(a, a, b);
    mpz_mul_ui(b, b, n);        /* b = b*n */
    mpz_gcd(g, a, b);
    if (mpz_cmp_ui(g, 1) != 0) {
        mpz_divexact(a, a, g);
        mpz_divexact(b, b, g);
    }
}

int main(void)
{
    int k;
    if (scanf("%d", &k) != 1 || k < 1) return 1;

    mpz_t sum_a, sum_b;         /* 全局和（已并入的整块） */
    mpz_t block_a, block_b;     /* 当前块的前缀和 */
    mpz_t save_a, save_b;       /* 块起点备份，定位答案时回退 */
    mpz_t t, g;
    mpz_inits(sum_a, sum_b, block_a, block_b, save_a, save_b, t, g, NULL);

    mpz_set_ui(sum_a, 0);
    mpz_set_ui(sum_b, 1);

    int n = 0;
    for (;;) {
        int block_start = n;
        mpz_set(save_a, sum_a);          /* 备份块起点状态 */
        mpz_set(save_b, sum_b);

        mpz_set_ui(block_a, 0);          /* 块内逐项求和 1/(块内 n) */
        mpz_set_ui(block_b, 1);
        for (int j = 0; j < BLOCK; ++j) {
            n++;
            frac_add_unit(block_a, block_b, (unsigned long)n, g);
        }

        frac_add(sum_a, sum_b, sum_a, sum_b, block_a, block_b); /* 并入 */

        mpz_mul_ui(t, sum_b, (unsigned long)k);
        if (mpz_cmp(sum_a, t) > 0) {     /* S_n > k：答案在本块内 */
            mpz_set(sum_a, save_a);      /* 回退到块起点，逐项精确定位 */
            mpz_set(sum_b, save_b);
            mpz_set_ui(block_a, 0);
            mpz_set_ui(block_b, 1);
            for (int i = block_start + 1; ; ++i) {
                frac_add_unit(block_a, block_b, (unsigned long)i, g);
                if (sum_exceeds(sum_a, sum_b, block_a, block_b,
                                (unsigned long)k)) {
                    printf("%d\n", i);
                    mpz_clears(sum_a, sum_b, block_a, block_b,
                               save_a, save_b, t, g, NULL);
                    return 0;
                }
            }
        }
    }
}

/* 2026-12-04 16:53 借助 AI（DeepSeek）作出此文件 */
