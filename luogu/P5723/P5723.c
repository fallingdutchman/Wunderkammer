#include <stdio.h>
#include <stdbool.h>


bool is_prime(int);


int main(void){
    int l;
    scanf("%d",&l);

    int count_prime=0;

    if(l>=2){puts("2");count_prime=1;}

    for(int i=3,sum=2;;i+=2){
        if(is_prime(i)){
           if(sum+i>l) {break;}
           sum+=i;
           count_prime++;
           printf("%d\n",i);
        }
    }

    printf("%d\n",count_prime);

    return 0;
}


bool is_prime(int n){
    if(n<2) return false;
    if(n==2) return true;
    if(!(n%2)) return false;
    for(int i=3;i*i<=n;i+=2){
        if(!(n%i)) return false;
    }
    return true;
}
