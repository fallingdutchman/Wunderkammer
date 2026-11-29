#include <stdio.h>


/* WIP：数组统计（求最大值 / 最小值 / 总和 / 平均值）
 * 状态：能编译能跑，min / sum / avg 还没写，留着下次接着练。
 */
int main(void){
    int n;
    scanf("%d",&n);

    int a[n];   /* VLA：先读到 n 再开数组，顺序不能反 */
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);   /* 数组输入：逐个读，别纠结一次读完 */
    }

    int max=a[0];
    for(int i=1;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }

    /* TODO: min —— 和 max 反过来写一遍
     * TODO: sum —— 循环里 sum+=a[i]
     * TODO: avg —— 注意整数除法会截断，要么 (double)sum/n，要么转浮点
     */
    printf("max = %d\n",max);

    return 0;
}