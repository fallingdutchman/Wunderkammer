#include <stdio.h>


long long gcd(long long, long long);


int main(void){
    long long k;
    scanf("%lld",&k);

    long long m=1,n=1;
    int i=1;
    while(m<=n*k){
        i++;
        m=m*i+n;
        n=n*i;
        long long d=gcd(n,m);
        m=m/d;
        n=n/d;
    }

    printf("%d\n",i);

    return 0;
}


long long gcd(long long a, long long b){
    if(b>a){
        long long temp=a;
        a=b;
        b=temp;
    }

    while (b) {
        long long t=a%b;
        a=b;
        b=t;
    }
    return a;
}
