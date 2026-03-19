#include<stdio.h>

int main()
{
	double kwh,cost;
	scanf("%lf",&kwh);
	if (kwh < 0)
	    printf("Invalid Value!");
	else if (kwh <= 50){
	    cost = kwh * 0.53;
	    printf("cost = %.2f",cost);
	}else{
	    cost = 50*0.53+(kwh - 50)*0.58;
	    printf("cost = %.2f",cost);
	}
	return 0;
}
	    
