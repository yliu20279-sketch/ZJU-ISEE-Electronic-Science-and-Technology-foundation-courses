#include<stdio.h>

int main()
{
	double a,b,c,d;
	scanf("%lf/%lf %lf/%lf",&a,&b,&c,&d);
	if(fabs(a/b-c/d)<1e-6){
		printf("%.0f/%.0f = %.0f/%.0f",a,b,c,d);
	}else if(a/b-c/d>0){
		printf("%.0f/%.0f > %.0f/%.0f",a,b,c,d);
	}else{
		printf("%.0f/%.0f < %.0f/%.0f",a,b,c,d);
	}
	return 0;
 } 
