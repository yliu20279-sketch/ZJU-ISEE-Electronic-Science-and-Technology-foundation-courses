#include<stdio.h>
#define maxn 6
int main()
{
	int a[maxn][maxn],n,m,i,j;
	scanf("%d %d",&m,&n);
	getchar();
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
		getchar();
	}
	
	int tem,t;
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			tem=a[i][n-1];
			for(t=n-1;t>0;t--){
				a[i][t]=a[i][t-1];
			}
			a[i][0]=tem;
		}
	}
	
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}

	return 0;
}
