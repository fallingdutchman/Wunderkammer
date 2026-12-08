#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    for(int i=1, num=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%02d",num++);
        }
        putchar('\n');
    }
    putchar('\n');
    for(int i=1,num=1;i<=n;i++){
        for(int j=1;j<=2*(n-i);j++){
            putchar(' ');
        }
        for(int k=1;k<=i;k++){
            printf("%02d",num++);
        }
        putchar('\n');
    }

    return 0;
}
