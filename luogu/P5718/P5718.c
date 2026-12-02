#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);
    int a[n];

    int min_index=0;
    for(int i=0;i<n;i++){
        scanf(
            i
            ?" %d"
            :"%d"
                ,&a[i]
        );

        min_index=
            a[min_index]>a[i]
            ?i
            :min_index
        ;
    }

    printf("%d\n",a[min_index]);

    return 0;
}
