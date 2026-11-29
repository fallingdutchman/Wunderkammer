#include <stdio.h>


int main(){
	int a;int b;int c;
	scanf("%d %d %d",&a,&b,&c);
	
	int max=a>b ? a : b;
	max=max>c ? max : c;
	
	int min=a<b ? a : b;
	min=min<c ? min : c;
	
	int mid=a+b+c-max-min;
	
	printf("%d %d %d\n",min,mid,max);
	
	return 0;
}
