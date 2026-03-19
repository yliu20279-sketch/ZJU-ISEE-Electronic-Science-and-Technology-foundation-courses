#include <stdio.h>
#include<math.h>   

int main(){ 
    int n,num=0,sum=0,tem=0;
    scanf("%d",&n);
    do{
    	tem=n%10;
    	n=n/10;
    	num++;
    	sum+=tem;
	}while(n!=0);
	printf("%d %d",num,sum);
    
    return 0;
}
