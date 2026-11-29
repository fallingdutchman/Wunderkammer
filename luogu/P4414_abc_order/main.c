#include <stdio.h>


int main(void){
    int digits[3];
    for(int i=0;i<3;i++){
        scanf("%d",&digits[i]);
    }
    for(int i=0;i<2;i++){
        for(int j=i+1;j<3;j++){
            if(digits[i]>digits[j]){
                int temp=digits[i];
                digits[i]=digits[j];
                digits[j]=temp;
            }
        }
    }

    char order[4];
    scanf("%3s",order);

    for(int i=0;i<3;i++){
        printf(
            i
            ?" %d"
            :"%d",
                digits[
                    order[i]-'A'
                ]
        );
    }
    putchar('\n');

    return 0;
}
