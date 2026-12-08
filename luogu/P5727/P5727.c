#include <stdio.h>


int main(void){
    int seq[1000];

    int n;
    scanf("%d",&n);

    int cnt=0;
    while(n!=1){
        seq[cnt++]=n;

        if(n&1) n=3*n+1; else n/=2;
    }

    putchar('1');
    while(cnt>0) printf(" %d",seq[--cnt]);
    putchar('\n');

    return 0;
}
