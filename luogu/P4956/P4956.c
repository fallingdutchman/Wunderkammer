#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);
    n/=52*7;

    for(int i=1;;i++){
        if(n-3*i<=100){
            printf("%d\n%d\n",n-3*i,i);
            break;
        }
    }

    return 0;
}
