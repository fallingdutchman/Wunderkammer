#include <stdio.h>


double tier1(int power);
double tier2(int power);
double tier3(int power);
double electric_fee(int power);


int main(){
	int use_power;
	scanf("%d",&use_power);

	printf("%.2lf",electric_fee(use_power));

	return 0;
}


double tier1(int power){
	if(power<=180){
	return power*=0.5;
	}
	return 180*0.5;
}

double tier2(int power){
	if(power<=180){
		return 0;
	}
	if(power<=400){
		return (power-180)*0.55;
	}
	return 220*0.55;

}

double tier3(int power){
	if(power<=400){
		return 0;
	}
	return (power-400)*0.8;
}

double electric_fee(int power){
	return tier1(power)+tier2(power)+tier3(power);
}
