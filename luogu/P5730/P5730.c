#include <stdio.h>


void print_by_digit(int);


int main(void){
    int n;
    scanf("%d",&n);
    int for_print[n];
    for(int i=0;i<n;i++) scanf("%1d",&for_print[i]);

    int form[10][5]={
        {7,5,5,5,7},
        {1,1,1,1,1},
        {7,1,7,4,7},
        {7,1,7,1,7},
        {5,5,7,1,1},
        {7,4,7,1,7},
        {7,4,7,5,7},
        {7,1,1,1,1},
        {7,5,7,5,7},
        {7,5,7,1,7}
    };
    for(int i=0;i<5;i++){
        for(int j=0;j<n;j++){
            if(j) putchar('.');
            print_by_digit(form[for_print[j]][i]);
        }
        putchar('\n');
    }

    return 0;
}


void print_by_digit(int n){
    switch(n){
        case 0:{printf("...");break;}
        case 1:{printf("..X");break;}
        case 2:{printf(".X.");break;}
        case 3:{printf(".XX");break;}
        case 4:{printf("X..");break;}
        case 5:{printf("X.X");break;}
        case 6:{printf("XX.");break;}
        case 7:{printf("XXX");}
    }
}
