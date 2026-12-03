#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    for(int i=1,index=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            printf("%02d",index++);
        }
        putchar('\n');
    }

    return 0;
}
