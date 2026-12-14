#include <stdio.h>
#include <stdlib.h>


int cmp_asc(const void *,const void *);


int main(void){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++) scanf("%d",&a[i]);
    qsort(a,n,sizeof(int),cmp_asc);

    int count=0;
    for(int i=n-1;i>=2;i--){
        bool is_conform=false;

        for(int j=0;j<=0;)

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
