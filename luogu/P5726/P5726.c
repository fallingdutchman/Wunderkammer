#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    int max,min,sum=0;
    for(int i=0,score;i<n;i++){
        scanf("%d",&score);
        if(!(i)) {max=min=score;}

        max=
            max<score
            ?score
            :max
        ;
        min=
            min>score
            ?score
            :min
        ;
        sum+=score;
    }

    printf("%.2f",(double)(sum-max-min)/(n-2));

    return 0;
}
