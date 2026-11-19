#include <stdio.h>


int satis_condition(int);
int A_asgn(int);
int Uim_asgn(int);
int B_asgn(int);
int sis_zheng_asgn(int);


int main(){
	int n;
	scanf("%d",&n);
	
	int sum=satis_condition(n);	
	int A=A_asgn(sum);
	int Uim=Uim_asgn(sum);
	int B=B_asgn(sum);
	int sis_zheng=sis_zheng_asgn(sum);
	
	printf("%d %d %d %d",A,Uim,B,sis_zheng);
	
	return 0;	
}


int satis_condition(int n){
	int sum=0;
	
	if(!(n%2)){
		sum++;
	}
	
	if(n>4 && n<=12){
		sum++;
	}
	
	return sum;
}

int A_asgn(int sum){
	if(sum==2){
		return 1;
	}
	return 0;
}

int Uim_asgn(int sum){
	if(sum){
		return 1;
	}
	return 0;
}

int B_asgn(int sum){
	if(sum==1){
		return 1;
	}
	return 0;
}

int sis_zheng_asgn(int sum){
	if(!sum){
		return 1;
	}
	return 0;
}

