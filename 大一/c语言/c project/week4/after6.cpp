#include<stdio.h>

int main()
{
	int n,mon,num,pnum,tem;
	scanf("%d",&n);
	
	if(n==1)
		printf("1");
	else{
	
	num=1;
	pnum=1;
	mon=2;
	tem=0;
	while(num<n){
		tem=num;
		
		num=num+pnum;
		pnum=tem;
		
		mon+=1;
	}

	printf("%d",mon);
}
	return 0;
}
