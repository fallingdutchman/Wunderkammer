#include <stdio.h>
#include <string.h>


int main(void){
    int w,x,h;
    scanf("%d%d%d",&w,&x,&h);
    int cut_count[w+2][x+2][h+2];
    memset(cut_count,0,sizeof cut_count);

    int q;
    scanf("%d",&q);
    for(int i=1,x1,y1,z1,x2,y2,z2;i<=q;i++){
        scanf("%d%d%d%d%d%d",&x1,&y1,&z1,&x2,&y2,&z2);

        cut_count[x1][y1][z1]++;                  cut_count[x2+1][y2+1][z1]++;/*太可怕了，三维差分真的是人脑能够处理的东西吗,ai太可怕了*/
        cut_count[x1][y2+1][z2+1]++;              cut_count[x2+1][y1][z2+1]++;
        cut_count[x2+1][y1][z1]--;                cut_count[x1][y2+1][z1]--;
        cut_count[x1][y1][z2+1]--;                cut_count[x2+1][y2+1][z2+1]--;
    }

    int remain=0;
    for(int i=1;i<=w;i++) for(int j=1;j<=x;j++) for(int k=1;k<=h;k++){
        cut_count[i][j][k]+=cut_count[i-1][j][k]+cut_count[i][j-1][k]+cut_count[i][j][k-1]
                            -cut_count[i-1][j-1][k]-cut_count[i-1][j][k-1]-cut_count[i][j-1][k-1]
                            +cut_count[i-1][j-1][k-1];
        if(cut_count[i][j][k]==0) remain++;
    }

    printf("%d\n",remain);

    return 0;
}
