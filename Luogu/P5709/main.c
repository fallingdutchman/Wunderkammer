#include <stdio.h>


int main(){
	int m;int t;int s;
	scanf("%d %d %d",&m,&t,&s);
	
	int res;
	
	if(!t || (res=m-(s+t-1)/t)<=0){
		puts("0");
	}else{
		printf("%d\n",res);
	}
	
	return 0;
}
