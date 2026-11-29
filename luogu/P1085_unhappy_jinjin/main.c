#include <stdio.h>


int main(void){
	int time_from_sch[7];
	int time_from_mom[7];
	int total[7];
	int unluck=0,max=8;
	for(int i=0;i<7;i++){
		scanf("%d %d",
			&time_from_sch[i],
			&time_from_mom[i]
		);

		total[i]=time_from_mom[i]+time_from_sch[i];

		if(max<total[i]){		//需要注意的是，这个max并不完全表示最大数。
			max=total[i];
			unluck=i+1;
		}
	}

	printf("%d\n",unluck);

	return 0;
}
