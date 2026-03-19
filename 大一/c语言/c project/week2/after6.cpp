#include<stdio.h>

int main()
{
	int starth,startm,finalh,finalm,h,m,temp;
	scanf("%2d%2d %2d%2d",&starth,&startm,&finalh,&finalm);
	temp=finalh*60+finalm-starth*60-startm;
	h=temp/60;
	m=temp-h*60;
	
	printf("%02d:%02d",h,m);
	return 0;
}
