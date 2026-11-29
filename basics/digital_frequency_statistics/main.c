#include <stdio.h>


int main(void){
    int a[10]={3, 1, 4, 1, 5, 9, 2, 6, 5, 3};

    int sum[10]={0};
    for(int i=0;i<10;i++){
        sum[a[i]]++;
    }

    for(int i=0;i<10;i++){
        printf(
            i
            ?" %d"
            :"%d"
                ,sum[i]
        );
    }
    putchar('\n');

    return 0;
}
