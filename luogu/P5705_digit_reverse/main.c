#include<stdio.h>


int main(void){
    char digit[6];
    scanf("%5s",digit);

    for(int i=4;i>=0;i--){
        printf("%c",digit[i]);
    }

    return 0;
}
