#include <stdio.h>


int main(void){
    int n,k;
    scanf("%d%d",&n,&k);

    printf("%.1f %.1f\n"
        ,
            k
        *
            (
                (
                    n/k
                )
            +
                1
            )
        /
            2.0
        ,
            (
                        n
                    *
                        (
                            n+1
                        )
                -
                        k
                    *
                        (
                            n/k
                        )
                    *
                        (
                                (
                                    n/k
                                )
                            +
                                1
                        )
            )
        /
            (
                2.0
                *
                (
                    n
                    -
                        n
                        /
                        k
                )
            )
    );

    return 0;
}
