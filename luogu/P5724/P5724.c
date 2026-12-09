#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);
    int a[n];

    int max,min;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);

        if(!(i)){
            max=min=a[i];
        }

        max=
            max<a[i]
            ?a[i]
            :max
        ;
        min=
            min>a[i]
            ?a[i]
            :min
        ;
    }

    printf("%d",max-min);

    return 0;
}
