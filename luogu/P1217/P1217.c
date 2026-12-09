#include <stdio.h>
#include <stdbool.h>


#define MAX_PALINDROMIC_PRIME 9989899


bool is_prime(int);
bool is_palindromic(int);

int main(void){
    int a,b;
    scanf("%d%d",&a,&b);

    if(!(a%2)) {a++;}
    if(b>MAX_PALINDROMIC_PRIME) {b=MAX_PALINDROMIC_PRIME;}
    for(int i=a;i<=b;i+=2){
        if(is_palindromic(i) && is_prime(i)){
            printf("%d\n",i);
        }
    }

    return 0;
}


bool is_prime(int n){
    if(n<2) return false;
    if(n==2) return true;
    if(!(n%2)) return false;
    for(int i=3;i<=n/i;i+=2){
        if(!(n%i)) return false;
    }
    return true;
}

bool is_palindromic(int n){
    if(n<0) return false;
    if(!(n)) return true;
    if(!(n%10)) return false;

    int reversed_half=0;
    while(n>reversed_half){
        reversed_half=reversed_half*10+n%10;
        n/=10;
    }
    return n==reversed_half || n==reversed_half/10;
}
