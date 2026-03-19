#include<stdio.h>
#define maxn 20

int main()
{
	int n1,n2,a[maxn],b[maxn],i;
	scanf("%d",&n1);
	for(i=0;i<n1;i++){
		scanf("%d",&a[i]);
	}
	getchar();
	scanf("%d",&n2);
	for(i=0;i<n2;i++){
		scanf("%d",&b[i]);
	}
	
	int c[maxn],n3=0,j,flag,temp;
	for(i=0;i<n1;i++){
		temp=a[i];
		flag=0;
		for(j=0;j<n2;j++){
			if(temp==b[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			if(n3==0){
				c[n3]=temp;
				n3++;
			}else{
				for(j=0;j<n3;j++){
					if(temp==c[j]){
						flag=1;
						break;
					}
				}
				if(flag==0){
					c[n3]=temp;
					n3++;
				}
			}
		}
	}
		for(i=0;i<n2;i++){
		temp=b[i];
		flag=0;
		for(j=0;j<n1;j++){
			if(temp==a[j]){
				flag=1;
				break;
			}
		}
		if(flag==0){
			if(n3==0){
				c[n3]=temp;
				n3++;
			}else{
				for(j=0;j<n3;j++){
					if(temp==c[j]){
						flag=1;
						break;
					}
				}
				if(flag==0){
					c[n3]=temp;
					n3++;
				}
			}
		}
	}



	for(i=0;i<n3;i++){
		if(i==0){
			printf("%d",c[i]);
		}else{
		printf(" %d",c[i]);
		}
	}
	
	return 0;
}
