#include<stdio.h>
#define maxn 10

int main()
{
	int t,n,a[maxn][maxn]={0},i,j,k,flag;
	scanf("%d",&t);
	
	for(i=0;i<t;i++){
		scanf("%d",&n);
		getchar();
		flag=0;
		for(j=0;j<n;j++){
			for(k=0;k<n;k++){
			scanf("%d",&a[j][k]);
			}
		getchar();
		}
		for(j=1;j<n;j++){
			for(k=0;k<j;k++){
				if(a[j][k]!=0){
					flag=1;
					break;
				}
			}
			if(flag){
				break;
			}
		}
		if(flag){
			printf("NO\n");
		}else{
			printf("YES\n");
		}
	}
	return 0;
}
