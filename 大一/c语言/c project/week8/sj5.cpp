#include<stdio.h>
#define maxn 81

int main(){
	int n,k,i=0;
	scanf("%d %d",&n,&k);
	int num=n,dig;
	char nu[maxn];
	do{
		dig=num%k;
		if(dig>=10){
			nu[i]=dig-10+'A';
		}else{
			nu[i]=dig-0+'0';
		}
		i++;
		num=num/k;
	}while(num!=0);
	i--;
	while(i>=0){
		putchar(nu[i]);
		i--;
	}
	return 0;
}
