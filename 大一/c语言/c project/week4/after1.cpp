#include<stdio.h>
int main()
{   
	int n,num,min,i;
	scanf("%d",&n);
	scanf("%d",&num);
	min=num;
	
	for (i=1;i<=n-1;i++){
		scanf("%d",&num);
		if (num<min)
			min=num;
	}
	printf("min = %d\n",min);
    return 0;
}
