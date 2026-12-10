/*
 * 02 · 编辑练习  (对应教程第 4、5 章)
 * ============================================================
 * 规则
 *   1. 全部用「操作符 + 动作」或「操作符 + 文本对象」完成。
 *      禁止可视模式、禁止鼠标、禁止进插入模式之后用手动删字。
 *   2. 开始前把光标放到任务标注的位置（看下面每个 >>> T 注释）。
 *   3. 任务的先后顺序见下面，不要乱序；乱了就 :e!  重新加载。
 *
 * 任务清单
 *   T1  ci(   光标放在 if 那一行的 > 上，把整个外层条件重写为  check(a, b) >= 0
 *   T2  ci"   光标放进 printf 的双引号内，把字符串改成  "total is %d\n"
 *   T5  cia   光标放在 printf 的第二个参数 total 上，只把它改成  sum
 *   T3  di(   光标放进 printf 的括号内，清空整个参数列表（只留空括号）
 *   T4  ci{   光标放进 for 的循环体内，把整个循环体重写为  sum -= i;
 *   T6  dap   光标放进 check 函数体内任意位置，整段删掉（含后面空行）
 *   T7  先 u 撤回 T6，再用 yip + G + p 把 check 函数复制到文件最末尾
 *
 * 顺序：T1 → T2 → T5 → T3  必须按这个顺序（它们改的是同一行）
 *       T4 / T6 / T7 互不影响
 *
 * 训练重点
 *   · ci( 在嵌套括号里选的是「光标所在那一层」，向外一层要 2ci(
 *   · cia 是 VSCodeVim 内置的 argument 对象：改逗号分隔的参数时不用数逗号
 *   · dap / yip 是「段落」对象，靠空行分界，写 C 时正好对应一个函数的范围
 */

#include <stdio.h>

static int check(int a, int b);

int calc(int a, int b)
{
    int sum = a + b;

    /* >>> T1 */
    if (check(a, b) > 0)
    {
        sum = a * b;
    }

    /* >>> T4 */
    for (int i = 0; i < b; i++)
    {
        sum += i;
    }

    return sum;
}

static int check(int a, int b)
{
    return a - b;
}

int main(void)
{
    int total = 0;

    /* >>> T2  T5  T3 */
    printf("sum is %d\n", total);

    total = calc(total, 3);
    return 0;
}

/* T6 删掉的 check 函数，T7 应该把它复制到这里 */
