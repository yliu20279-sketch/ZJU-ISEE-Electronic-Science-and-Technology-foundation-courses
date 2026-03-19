#include<stdio.h>
#include<math.h>
int main()
{
	double speed,limit,x;
	scanf("%lf %lf",&speed,&limit);
	if (fabs(speed-limit*1.1)<1e-9)
	    printf("Exceed 10%%. Ticket 200");
	else if (speed<limit*1.1)
	    printf("OK");
	else if (speed>=limit*1.5){
	    x=(speed-limit)/limit*100;
		printf("Exceed %.0f%%. License Revoked",x);
	}else{
		x=(speed-limit)/limit*100;
		printf("Exceed %.0f%%. Ticket 200",x);
	}
	    

	return 0;
}
