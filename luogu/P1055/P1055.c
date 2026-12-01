#include <stdio.h>


int main(void){
    char ISBN[14];
    char digits[11];

    scanf("%13s",ISBN);

    for(int i=0,j=0;i<9;i++){
        if(ISBN[i]!='-'){
            digits[j]=(ISBN[i]-'0');//这玩意咋这么难搞，你就不能自己乖乖躺进数组里吗
            j++;
        }
    }

    int check_digit=0;
    for(int i=1;i<=9;i++){
        check_digit+=i*(digits[i]-'0');
    }
    check_digit%=11;// 余数是10要处理

    if((ISBN[13]-'0')==check_digit){//到底是哪个笨蛋规定的用x表示数字10？
        puts("Right");
    }else{
        ISBN[13]=check_digit;
        printf("%13s\n",ISBN);
    }

    return 0;
}
