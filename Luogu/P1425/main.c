#include <stdio.h>


int main(){
	int a;int b;
	int c;int d;

	scanf("%d %d %d %d",&a,&b,&c,&d);

	int delta=60*c+d-(60*a+b);
	int HH=delta/60;
	int MM=delta%60;

	int e=HH;int f=MM;

	printf("%d %d",e,f);

	return 0;
}



