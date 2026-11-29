#include <stdio.h>


int main(){
	int n;
	scanf("%d",&n);
	
	printf("%s\n",
		5*n<11+3*n ? "Local" : "Luogu"
	);
	
	return 0;
}
