#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


int cmp_asc(const void *,const void *);


int main(void){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    qsort(a,n,sizeof(int),cmp_asc);

    int count=0;
    bool is_conform;
    for(int i=n-1;i>=2;i--){
        if(a[i-2]+a[i-1]<a[i]) continue;
        is_conform=false;

        for(int j=i-1;j>=0;j--){
            for(int k=j-1;k>=0;k--){
                if(a[j]+a[k]<a[i]) break;
                if(a[j]+a[k]==a[i]){
                    is_conform=true;
                    break;
                }
            }
            if(is_conform) break;
        }

        if(is_conform) count++;
    }

    printf("%d\n",count);

    return 0;
}


int cmp_asc(const void *a,const void *b){
    int x=*(const int*)a;
    int y=*(const int*)b;
    return (x>y)-(x<y);
}
