#include <stdio.h>


int main(void){
    double s;
    scanf("%lf",&s);

    int t=0;
    double distance_step=2.0;
    double distance_total=0;

    do{
        distance_total+=distance_step;
        distance_step=distance_step/50*49;
        t++;
    }while(distance_total<s);

    printf("%d",t);

    return 0;
}
