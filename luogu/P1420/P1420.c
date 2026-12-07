#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    int prev;
    scanf("%d",&prev);

    int cur;
    int run=1,max_length=1;
    for(int i=1;i<n;i++){
        scanf("%d",&cur);

        if(cur-prev==1){
            run++;
            if(run>max_length) max_length=run;
        }else run=1;

        prev=cur;
    }

    printf("%d\n",max_length);

    return 0;
}
