#include<stdio.h>
int main()
{
int a;
char x=064;
printf("%o",~ x ^ x << 2 & x );
	return 0;
}
