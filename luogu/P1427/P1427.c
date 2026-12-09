#include <stdio.h>


int main(void){
    int a[101];

    int idx_nul=0;
    for(int i=0;i<100;i++){
        scanf("%d",&a[i]);
        if(!(a[i])){
            idx_nul=i;
            break;
        }
    }

    for(int i=idx_nul;i>0;i--){
        printf("%d",a[i-1]);
        if(i) putchar(' ');
    }
    putchar(' ');

    return 0;
}
