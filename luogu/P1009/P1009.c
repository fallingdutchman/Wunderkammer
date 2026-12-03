#include <stdio.h>
#include <stdbool.h>


#define LEN 100     /*我估算的最大长度*/


int main(void){
    int n;      /*输入n*/
    scanf("%d",&n);

    int fact[LEN]={1},sum[LEN]={0};      /*计算出大数S(sum)*/
    for(int i=1;i<=n;i++){
        int carry=0;        /*求出fact*/
        for(int j=0;j<LEN;j++){
            int k=fact[j]*i+carry;
            fact[j]=k%10;
            carry=k/10;
        }

        for(int j=0;j<LEN;j++){     /*将fact加入sum*/
            sum[j]+=fact[j];
            if(sum[j]>9){
                sum[j]-=10;
                sum[j+1]++;
            }
        }
    }

    bool start_printed=false;       /*从最高位依次打印数字拼出S(sum)*/
    for(int i=LEN-1;i>=0;i--){
        if(sum[i]) start_printed=true;
        if(start_printed) printf("%d",sum[i]);
    }
    putchar('\n');

    return 0;
}
