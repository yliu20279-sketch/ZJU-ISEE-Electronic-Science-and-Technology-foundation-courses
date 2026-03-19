#include<stdio.h>

int main()
{
	int a,b,c,d;
	double sum,ave;
	scanf("%d%d%d%d",&a,&b,&c,&d);
	sum=a+b+c+d;
	ave=sum/4;
	printf("Sum = %.0f; Average = %.1f",sum,ave);
	return 0;
}
