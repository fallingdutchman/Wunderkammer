#include <stdio.h>


#define POCKET_MONEY_PER_MONTH 300


int main(void){
    int wallet=0,budget,bank=0;
    for(int i=1;i<=12;i++){
        scanf("%d",&budget);
        wallet+=POCKET_MONEY_PER_MONTH-budget;

        if(wallet<0){
            printf("-%d",i);
            return 0;
        }

        bank+=wallet/100*100;
        wallet%=100;
    }

    printf("%d\n",wallet+bank*6/5);

    return 0;
}
