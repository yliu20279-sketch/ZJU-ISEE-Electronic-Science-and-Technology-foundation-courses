#include<stdio.h>

int main(){
	int  m = 1, *p = &m, *q;
	q = p; 
	*q = 2;
	printf("%d",*p);
	return 0;
} 
