#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    int num[3];
    int price[3];
    int amount[3];
    int total;
    for(int i=0,is_first=1;i<3;i++){
        scanf("%d%d",&num[i],&price[i]);

        amount[i]=(n+num[i]-1)/num[i]*price[i];

        if(is_first){
            total=amount[i];
        }

        if(total>amount[i]){
            total=amount[i];
        }

        is_first=0;
    }

    printf("%d",total);

    return 0;
}
