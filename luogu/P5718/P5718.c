#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    int a[n];
    int min_index;
    for(int i=0;i<n-1;i++){
        if(!i){
            scanf("%d",&a[i]);
            min_index=a[i];
        }

        scanf(" %d",&a[i]);
        min_index=
            min_index>a[i]
            ?a[i]
            :min_index
        ;
    }

    printf("%d\n",min_index);

    return 0;
}
