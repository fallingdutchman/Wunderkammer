#include <stdio.h>
#include <math.h>


int main(void){
    int k;
    scanf("%d",&k);

    int m=(int)((sqrt(8*k-7)+1)/2);

    printf("%d",
        m*(m+1)*(2*m+1)/6
        -
        m*(m*(m+1)/2-k)
    );

    return 0;
}
