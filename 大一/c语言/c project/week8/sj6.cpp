#include<stdio.h>
#define maxn 81

int main(){
	char str[maxn];
	int i=0;
	while((str[i]=getchar())!='\n'&&i<maxn-1&&str[i]!=EOF){
		i++;
	}
	str[i]='\0';
	
	
	int j,flag,k=0;
	char ans[maxn];
	for(i=0;str[i]!='\0';i++){
		flag=1;
		for(j=0;j<i;j++){
			if(str[i]==str[j]){
				flag=0;
				break;
			}
		}
		if(flag){
			ans[k]=str[i];
			k++;
		}
	}
	ans[k]='\0';
	
	char tem;
	for(i=0;ans[i]!='\0';i++){
		k=i;
		for(j=i+1;ans[j]!='\0';j++){
			if(ans[k]>ans[j]){
				k=j;
			}
		}
		tem=ans[i];
		ans[i]=ans[k];
		ans[k]=tem;
	}
	
	for(i=0;ans[i]!='\0';i++){
		putchar(ans[i]);
	}
	
	
	return 0;
}
