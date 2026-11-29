#include <stdio.h>


int main(void){
    int height[10];
    for(int i=0;i<10;i++){
        scanf("%d",&height[i]);
    }

    int TaoTao;
    scanf("%d",&TaoTao);

    int sum=0;
    for(int i=0;i<10;i++){
        if(TaoTao+30>=height[i]) {sum++;}
    }

    printf("%d",sum);

    return 0;
}
