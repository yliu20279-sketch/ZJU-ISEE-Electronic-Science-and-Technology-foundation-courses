#include<stdio.h>
#define maxn 81

int main(){
	char a[maxn];
	int i=0;
	while((a[i]=getchar())!='\n'&&i<maxn-1&&a[i]!=EOF){
		i++;
	}
	i--;
	while(i>=0){
		putchar(a[i]);
		i--;
	}
	return 0;
}
