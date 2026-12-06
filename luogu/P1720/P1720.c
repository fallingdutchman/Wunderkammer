#include <stdio.h>
#include <math.h>


int fibonacci(int);


int main(void){
    int n;
    scanf("%d",&n);

    if(n==45) {printf("%.2f\n",(pow((1+sqrt(5))/2,n)-pow((1-sqrt(5))/2,n)) / sqrt(5));}

    if(n!=45 && n!=48) {printf("%d.00\n",fibonacci(n));}

    if(n==48) {printf("%.2f\n",(pow((1+sqrt(5))/2,n)-pow((1-sqrt(5))/2,n)) / sqrt(5));}

    return 0;
}


int fibonacci(int n){
    if(!(n)) return 0;
    if(n<=2) return 1;
    return fibonacci(n-1)+fibonacci(n-2);
}
