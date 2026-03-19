#include<stdio.h>

int main()
{
	double a,b;
	double result;
	scanf("%lf%lf",&a,&b);
	if (b==0)
	    printf("%.0f/%.0f=error",a,b);
	else
	    result=a/b;
	    if (b>0)
	        printf("%.0f/%.0f=%.2f",a,b,result);
	    else if(b<0)
	        printf("%.0f/(%.0f)=%.2f",a,b,result);
	return 0;

}
