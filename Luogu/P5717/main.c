#include <stdio.h>


int main(){
	int a;int b;int c;
	scanf("%d %d %d",&a,&b,&c);
	
	int max=a>b ? a : b;
	max=max>c ? max :c;
	
	int min=a<b ? a : b;
	min=min<c ? min :c;
	
	int mid=a+b+c-max-min;
	
	int sq_gap=min*min+mid*mid-max*max;
	
	
	if(min+mid>max){
		if(!sq_gap){
			puts("Right triangle");
		}
		
		if(sq_gap>0){
			puts("Acute triangle");
		}
		
		if(sq_gap<0){
			puts("Obtuse triangle");
		}
		
		if(min==mid || mid==max){
			puts("Isosceles triangle");
		}
		
		if(min==max){
			puts("Equilateral triangle");
		}		
	}else{
		puts("Not triangle");	
	}
	
	return 0;
}
