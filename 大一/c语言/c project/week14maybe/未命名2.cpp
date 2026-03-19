#include<stdio.h>
int main()
{
	int a[]={1,2,1};
	int b[][3]={1,2,3,10,20,30,50,60,70};
	printf("%d",b[a[1]][~a[2]]++);
}