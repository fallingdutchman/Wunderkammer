#include <stdio.h>


int main(){
	int y;int m;
	scanf("%d %d",&y,&m);
	
	switch(m){
		case 1:case 3:case 5:case 7:case 8:case 10:case 12:{
			puts("31");
		}break;
		
		case 2:{
			if(y%400==0 || y%4==0 && y%100!=0){
				puts("29");
			}else{
				puts("28");
			}
		}break;
		
		default:{
			puts("30");
		}
	}
	
	return 0;
}
