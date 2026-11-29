#include <stdio.h>


int vary_time(int delta);


int main(){
	int s;
	int v;
	scanf("%d %d",&s,&v);
	
	int t=(s+v-1)/v;
	
	int res=vary_time(t);
	int HH=res/60;
	int MM=res%60;
	
	printf("%02d:%02d",HH,MM);
	
	return 0;
}


int vary_time(int delta){
	int waste_time=10;
	
	if(480-waste_time-delta>=0){
		return 480-waste_time-delta;
	}
	return 1440+480-waste_time-delta;
}
