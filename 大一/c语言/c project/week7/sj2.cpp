#include<stdio.h>
#define maxn 6
int main()
{
	int m,n,i,j,ans;
	scanf("%d %d",&m,&n);
	getchar();
	
	int a[maxn][maxn]={0};
	for(i=0;i<m;i++){
		for(j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
		getchar();
	}
	
	for(i=0;i<m;i++){
		ans=0;
		for(j=0;j<n;j++){
			ans+=a[i][j];
		}
		printf("%d\n",ans);
	} 
	return 0;
}
