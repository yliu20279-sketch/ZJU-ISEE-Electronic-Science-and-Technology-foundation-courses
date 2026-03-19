#include<stdio.h>
int main()
{
	int i;
	for (i=5;i>=2;i-=1){
		int m;
		for(m=i;m>=2;m-=1){
			printf("*");
		}
		printf("\n");
	}
	return 0;
}
