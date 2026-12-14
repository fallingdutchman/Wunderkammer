#include <stdio.h>
#include <string.h>


int main(void){
    char string[202];
    fgets(string,sizeof string,stdin);
    string[strcspn(string,"\n")]='\0';

    int len_str=0,count_spaces=0;
    while(string[len_str]) count_spaces+=(string[len_str++]==' ');

    printf("%d\n%d\n",len_str,count_spaces);
    while(len_str--) putchar(string[len_str]);
    putchar('\n');

    return 0;
}
