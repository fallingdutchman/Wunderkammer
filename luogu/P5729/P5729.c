#include <stdio.h>
#include <stdbool.h>
#include <string.h>


int main(void){
    int w,x,h;
    scanf("%d%d%d",&w,&x,&h);
    bool is_intact[w+1][x+1][h+1];
    memset(is_intact,true,sizeof is_intact);

    int q;
    scanf("%d",&q);
    int remain=w*x*h;
    for(int i=1,x1,y1,z1,x2,y2,z2;i<=q;i++){
        scanf("%d%d%d%d%d%d",&x1,&y1,&z1,&x2,&y2,&z2);

        for(int j=x1;j<=x2;j++) for(int k=y1;k<=y2;k++) for(int l=z1;l<=z2;l++) if(is_intact[j][k][l]){
            remain--;
            is_intact[j][k][l]=false;
        }
    }

    printf("%d\n",remain);

    return 0;
}
