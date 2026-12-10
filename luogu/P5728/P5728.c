#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


#define COUNT_SUBJECT 3
#define IDX_TOTAL_SCORE 3


int main(void){
    int n;
    scanf("%d",&n);

    int count_rival=0;
    int score[n][COUNT_SUBJECT+1];
    for(int i=0;i<n;i++){
        score[i][IDX_TOTAL_SCORE]=0;        /*接受数据并顺手算出总分存入数组*/
        for(int j=0;j<COUNT_SUBJECT;j++){
            scanf("%d",&score[i][j]);
            score[i][IDX_TOTAL_SCORE]+=score[i][j];
        }

        if(i){      /*第二次塞人的时候就可以开始比较了，新人会和先前的人依次比较判断是否为rival*/
            for(int j=0;j<i;j++){
                if(abs(score[i][IDX_TOTAL_SCORE]-score[j][IDX_TOTAL_SCORE])>10) continue;     /*优先比较简单的总分，不符合直接跳过，省时间*/

                bool is_close_all=true;
                for(int k=0;k<COUNT_SUBJECT;k++){      /*比较两人三科成绩，不符合立刻跳过，省时间*/
                    if(abs(score[i][k]-score[j][k])>5){
                        is_close_all=false;
                        break;
                    }
                }
                if(is_close_all) count_rival++;
            }
        }
    }

    printf("%d\n",count_rival);

    return 0;
}
