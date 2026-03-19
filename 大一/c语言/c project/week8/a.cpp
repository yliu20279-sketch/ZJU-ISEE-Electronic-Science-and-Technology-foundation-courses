#include<stdio.h>

int main()
{
	int a[5]; 
int *p = a; 
char *q = (char *)p + 1;
	printf("%d %d",p,q);
	return 0;
}
