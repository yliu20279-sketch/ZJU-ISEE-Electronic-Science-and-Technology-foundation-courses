#include<stdio.h>

int main()
{
	int a[26][26],b[26][26]={},n,k=1,p,q;
	scanf("%d",&n);
	int i=0,j=n/2;
	for(;k<=n*n;k++){
		a[i][j]=k;
		b[i][j]=1;
		if(i==0&&j==n-1){
			p=n-1;
			q=0;
		}else if(i==0){
			p=n-1;
			q=j+1;
		}else if(j==n-1){
			p=i-1;
			q=0;
		}else{
			p=i-1;
			q=j+1;
		}
		if(b[p][q]==0){
			i=p;
			j=q;
		}else{
			if(i==n-1){
				p=0;
				q=j;
			}else{
				p=i+1;
				q=j;
			}
			i=p;
			j=q;
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			printf("%3d ",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
