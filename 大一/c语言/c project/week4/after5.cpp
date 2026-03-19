#include<stdio.h>

int main()
{
	int n,num,i;
	scanf("%d",&n);
	num=1;
	
	for(i=1;i<=n-1;i++){
		num=2*(num+1);
	}
	printf("%d",num);
	return 0;
}
