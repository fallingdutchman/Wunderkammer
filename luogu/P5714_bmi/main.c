#include <stdio.h>


int main(){
	double m;double h;
	scanf("%lf %lf",&m,&h);
	
	double BMI=m/(h*h);
	
	if(BMI<24){
		printf("%s\n",
			BMI<18 ? "Underweight" : "Normal"
		);
	}else{
		printf("%.6g\nOverweight\n",BMI);
	}
	
	return 0;
}
