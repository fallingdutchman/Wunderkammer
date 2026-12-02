#include <stdio.h>


int main(void){
    int n,k;
    scanf("%d%d",&n,&k);

    double avg_divisible=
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
    ;
    double avg_other=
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
    ;

    printf("%.1f %.1f"
        ,avg_divisible
        ,avg_other
    );

    return 0;
}
