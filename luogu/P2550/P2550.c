#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);
    int winning_num[7];
    for(int i=0;i<7;i++) scanf("%d",&winning_num[i]);

    int count_win[7]={0};
    for(int i=1;i<=n;i++){
        int level_win=7;
        for(int j=0,cur;j<7;j++){
            scanf("%d",&cur);
            for(int k=0;k<7;k++) if(cur==winning_num[k]) level_win--;
        }
        if(level_win!=7) count_win[level_win]++;
    }

    for(int i=0;i<7;i++){
        if(i) putchar(' ');
        printf("%d",count_win[i]);
    }
    putchar('\n');

    return 0;
}
