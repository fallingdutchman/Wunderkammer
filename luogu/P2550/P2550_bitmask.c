#include <stdio.h>


int main(void){
    int n;
    scanf("%d",&n);

    unsigned long long win_mask=0;
    for(int i=0,num;i<7;i++){
        scanf("%d",&num);
        win_mask|=1ull<<num;
    }

    int prize_count[7]={0};
    for(int i=1;i<=n;i++){
        unsigned long long ticket_mask=0;
        for(int j=0,num;j<7;j++){
            scanf("%d",&num);
            ticket_mask|=1ull<<num;
        }
        int hit=__builtin_popcountll(ticket_mask&win_mask);
        if(hit) prize_count[7-hit]++;
    }

    for(int i=0;i<7;i++){
        if(i) putchar(' ');
        printf("%d",prize_count[i]);
    }
    putchar('\n');

    return 0;
}
