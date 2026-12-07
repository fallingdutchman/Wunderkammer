#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    if(!(n%2)){
        printf("%d",n/2);
        return 0;
    }

    for(int i=3;i*i<=n;i+=2){
        if(!(n%i)){
            printf("%d\n",n/i);
            break;
        }
    }

    return 0;
}
