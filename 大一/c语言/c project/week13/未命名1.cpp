#include<stdio.h>
#include<string.h>
int main()
{
	char a[21][11];
	int i=0;
	while((gets(a[i]))&&strcmp(a[i],"#")!=0){
		i++;
	}
	int n=i,j,k;
	int index[21]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
	for(i=0;i<n-1;i++){
		j=i;
		for(k=i+1;k<n;k++){
			if(strlen(a[j])>strlen(a[k])){
				index[20]=index[j];
				index[j]=index[k];
				index[k]=index[20];
			}
		}
	}
	for(i=0;i<n;i++){
		printf("%s ",a[index[i]]);
	}
	return 0;
 } 
