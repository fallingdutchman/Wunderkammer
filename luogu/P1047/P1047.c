#include <stdio.h>


int main(void){
    int l,m;
    scanf("%d%d",&l,&m);
    int a[l+1];
    for(int i=0;i<=l;i++) a[i]=1;

    int start,stop;
    for(int i=1;i<=m;i++){
        scanf("%d%d",&start,&stop);
        for(int j=start;j<=stop;j++){
            a[j]=0;
        }
    }

    int sum=0;
    for(int i=0;i<=l;i++) if(a[i]) sum++;

    printf("%d",sum);

    return 0;
}
