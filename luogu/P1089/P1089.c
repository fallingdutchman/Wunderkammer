#include <stdio.h>


int main(void){
    int wallet=0,budge,bank=0;
    for(int i=1;i<=12;i++){
        scanf("%d",&budge);
        wallet+=300-budge;
        if(wallet<0){
            printf("-%d",i);
            return 0;
        }

        if(wallet>=100){
            bank+=wallet/100*100;
            wallet-=wallet/100*100;
        }
    }

    printf("%d\n",wallet+bank*6/5);

    return 0;
}
