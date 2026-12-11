#include <stdio.h>
#include <string.h>


int main(void){
    int n;
    scanf("%d",&n);
    int magic_square[n][n];
    memset(magic_square,0,sizeof magic_square);

    for(int i=1,idx_prev_row=0,idx_prev_col=n/2,idx_last_col=n-1;i<=n*n;i++){
        magic_square[idx_prev_row][idx_prev_col]=i;

        if(idx_prev_row){
            if(idx_prev_col==idx_last_col){
                idx_prev_row--;
                idx_prev_col=0;
            }else{
                if(magic_square[idx_prev_row-1][idx_prev_col+1]){
                    idx_prev_row++;
                }else{
                    idx_prev_row--;
                    idx_prev_col++;
                }
            }
        }else{
            if(idx_prev_col!=idx_last_col){
                idx_prev_row=idx_last_col;
                idx_prev_col++;
            }else{
                idx_prev_row++;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j) putchar(' ');
            printf("%d",magic_square[i][j]);
        }
        putchar('\n');
    }

    return 0;
}
