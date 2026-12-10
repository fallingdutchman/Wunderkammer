#include <stdio.h>
#include <stdbool.h>
#include <string.h>


int main(void){
    int l,m;
    scanf("%d%d",&l,&m);
    bool has_tree[l+1];
    memset(has_tree,true,sizeof has_tree);
    int remain=l+1;

    for(int i=1,begin,end;i<=m;i++){
        scanf("%d%d",&begin,&end);
        for(int j=begin;j<=end;j++){
            if(has_tree[j]) {remain--;}
            has_tree[j]=false;
        }
    }

    printf("%d\n",remain);

    return 0;
}
