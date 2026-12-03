#include <stdio.h>


int main(void){
    int n,x;
    scanf("%d%d",&n,&x);

    int sum=0;
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j/=10){
            if(j%10==x) sum++;
        }
    }

    printf("%d",sum);

    return 0;
}
