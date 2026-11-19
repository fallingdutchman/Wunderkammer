#include <stdio.h>


int main(){
	int elph=20000;
	const double PI=3.14;
	int h;int r;
	
	scanf("%d %d",&h,&r);
	double s=PI*r*r*h;
	
	int pail=elph/s+1;
	printf("%d",pail);
	
	return 0;
}
