#include <stdio.h>


double calc_fee(int); double tier1(int); double tier2(int); double tier3(int);


static const double tier1_rate=0.4463;
static const double tier2_rate=0.4663;
static const double tier3_rate=0.5663;


int main(void){
	int user_elec;
	scanf("%d",&user_elec);
	
	printf("%.1f",
		calc_fee(user_elec)
	);
	
	return 0;
}


double tier1(int elec){
	if(elec<=150){
		return elec*tier1_rate;
	}
	return 150*tier1_rate;
}

double tier2(int elec){
	if(elec<=400){
		if(elec<=150){
			return 0;
		}
		return (elec-150)*tier2_rate;
	}
	return 250*tier2_rate;
}

double tier3(int elec){
	if(elec<=400){
		return 0;
	}
	return (elec-400)*tier3_rate;
}

double calc_fee(int elec){
	return tier1(elec)+tier2(elec)+tier3(elec);
}
