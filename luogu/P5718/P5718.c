#include <stdio.h>


int main(void){
    int n,min;
    scanf("%d%d",&n,&min);

    for(int i=1,a;i<n;i++){
        scanf("%d",&a);
        if(a<min) min=a;
    }

    printf("%d\n",min);

    return 0;
}
