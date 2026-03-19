#include<stdio.h>

int main()
{
	int n,i,grade,a=0,b=0,c=0;
	scanf("%d",&n);
	for (i=1;i<=n;i++){
		scanf("%d",&grade);
		if (grade>=85)
		    a++;
		else if (grade>=60)
		    b++;
		else
		    c++;
	}
	printf("%d %d %d",a,b,c);
	return 0;
}
