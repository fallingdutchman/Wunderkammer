#include <stdio.h>


int gcd(int,int);


int main (void){
    int a=0;
    int b=0;
    int c=0;

    scanf("%d %d %d",&a,&b,&c);

    int m=(a<b?a:b)<c
        ?(a<b?a:b)
        :c
    ;
    int n=(a>b?a:b)>c
        ?(a>b?a:b)
        :c
    ;

    int gcd_mn=gcd(n,m);
    printf("%d/%d\n",m/gcd_mn,n/gcd_mn);

    return 0;
}

int gcd(int dvd,int dvs){
    if(!(dvd%dvs))
        return dvs;
    return gcd(dvs,dvd%dvs);
}
