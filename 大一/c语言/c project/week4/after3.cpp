#include<stdio.h>

int main()
{
	double orih,n;
	int i;
	double s,sum;
	scanf("%lf %lf",&orih,&n);
	
	if(n==0){
		printf("0.0 0.0");
	}else{
		sum=orih;
		s=orih;
		for (i=1;i<n;i++){
			s=s/2.0;
			sum=sum+s*2;
		}
		s=s/2.0;
		printf("%.1f %.1f",sum,s);
	}
		
	return 0;
}
