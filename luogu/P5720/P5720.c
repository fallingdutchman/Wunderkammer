#include <stdio.h>


int main(void){
    int a;
    scanf("%d",&a);

    printf("%d\n",32-__builtin_clz(a));

    return 0;
}
