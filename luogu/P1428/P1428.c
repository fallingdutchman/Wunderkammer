#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);
    int score_cute[n];

    for(int i=0,cnt;i<n;i++){
        scanf("%d",&score_cute[i]);

        cnt=0;
        for(int j=0;j<i;j++){
            if(score_cute[i]>score_cute[j]){
                cnt++;
            }
        }

        if(i) putchar(' ');
        printf("%d",cnt);
    }
    putchar('\n');

    return 0;
}
