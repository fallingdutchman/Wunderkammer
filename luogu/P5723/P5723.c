#include <stdio.h>
#include <stdbool.h>


int main(void){
    int l;
    scanf("%d",&l);

    int count=0;
    for(int i=2,sum=0;sum<l;i++){
        bool is_prime_num=true;

        for(int j=2;j<=i/2;j++){
            if(!(i%j)) {
                is_prime_num=false;
                break;
            }
        }

        if(is_prime_num){
            if(sum+i>l){break;}
            sum+=i;
            count++;
            printf("%d\n",i);
        }
    }

    printf("%d\n",count);

    return 0;
}
