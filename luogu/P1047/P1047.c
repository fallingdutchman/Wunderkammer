#include <stdio.h>
#include <string.h>


int main(void){
    int l,m;
    scanf("%d%d",&l,&m);
    int cut_count[l+1+1];
    memset(cut_count,0,sizeof cut_count);

    for(int i=1,begin,end;i<=m;i++){
        scanf("%d%d",&begin,&end);

        cut_count[begin]++;
        cut_count[end+1]--;
    }

    int remain=(!(cut_count[0]));
    for(int i=1;i<=l;i++){
        cut_count[i]+=cut_count[i-1];

        if(!(cut_count[i])) remain++;
    }

    printf("%d",remain);

    return 0;
}
