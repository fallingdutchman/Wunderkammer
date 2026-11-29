#include <stdio.h>


int main(){
	int x;
	scanf("%d",&x);
	
	printf(
		"Today, I ate %d apple%s.\n", 
		
		x,
		x!=1 ? "s" : ""
	);
	
	return 0;
} 
