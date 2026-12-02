#include <stdio.h>
#include <ctype.h>

#define ISBN_LEN        13      /*输入ISBN的长度*/
#define ISBN_BUF        (ISBN_LEN+1)      /*存储ISBN的字符串大小*/
#define DIGIT_PREFIX    (ISBN_LEN-2)        /*前缀用于算校验码的字符长度*/
#define MOD_BASE        11      /*取模基数*/
#define DIGIT_CHECK     (ISBN_LEN-1)        /*原始校验位的下标*/


int main(void){
    char isbn[ISBN_BUF];      /*接受输入的ISBN*/
    scanf("%13s",isbn);

    int sum=0;      /*求出正确的校验码*/
    for(int i=0,weight=1;i<DIGIT_PREFIX;i++){
        if(isdigit((unsigned char)isbn[i])){
            sum+=(isbn[i]-'0')*weight++;
        }
    }
    char correct_check_digit="0123456789X"[sum%=MOD_BASE];

    if(correct_check_digit==isbn[DIGIT_CHECK]){      /*分情况打印结果*/
        puts("Right");
    }else{
        isbn[DIGIT_CHECK]=correct_check_digit;      /*我发现直接打印很麻烦，还是赋值后比较合适*/
        printf("%s\n",isbn);
    }

    return 0;
}
