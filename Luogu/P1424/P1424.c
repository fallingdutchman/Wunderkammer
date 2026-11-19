#include <stdio.h>


static const int v=250/*km/day*/;


int main(void){
    int x;
    int n;
    scanf("%d %d",&x,&n);

    int t=n-(8-x)<=0        //出题人你睡得着吗，我睡不着，你这傻逼歧义表述害我改了一上午的代码，你有心吗，你敢信我的代码全是对的，就因为你这个傻逼的题目乱出，还不允许我提建议，老子凭什么没资格给你交表单，祝你全家身体健康
        ?0
        :n-(8-x);

    printf("%d\n",
        v*(
            (
                x>=6
                ?0
                :(
                    5-x>=n-t
                    ?n-t+1
                    :5-x+1
                )
            )

            +t/7*5
            +(
                t%7>5
                ?5
                :t%7
            )
        )
    );

    return 0;
}
