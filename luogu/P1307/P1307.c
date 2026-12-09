#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>


int main(void){
    char n[12]={0};
    scanf("%s",n);

    if(n[0]=='0') puts("0");

    if(n[0]=='-') putchar('-');
    bool is_started=false;
    for(int i=11;i>=0;i--){
        if(n[i]!=0 && n[i]!='0') is_started=true;
        if(is_started && isdigit(n[i])) putchar(n[i]);
    }
    putchar('\n');

    return 0;
}
