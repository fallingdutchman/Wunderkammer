#include <stdio.h>


int main(void){
    int m,n;
    scanf("%d%d",&m,&n);

    int count[10]={0};
    for(int i=m;i<=n;i++){
        for(int j=i;j>0;j/=10){
            count[j%10]++;
        }
    }

    for(int i=0;i<10;i++){
        if(i) putchar(' ');
        printf("%d",count[i]);
    }
    putchar('\n');

    return 0;
}
