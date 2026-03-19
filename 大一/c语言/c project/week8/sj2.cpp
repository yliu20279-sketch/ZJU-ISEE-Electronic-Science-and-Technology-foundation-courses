#include<stdio.h>
#define maxn 81

int main(){
	char a[maxn],m;
	int i=0;
	m=getchar();
	getchar();
	while((a[i]=getchar())!='\n'&&i<maxn-1&&a[i]!=EOF){
		i++;
	}
	a[i]='\0';
	
	int index=-1;
	for(i=0;a[i]!='\0';i++){
		if(a[i]==m){
			index=i;
		}
	}
	if(index==-1){
		printf("Not Found");
	}else{
		printf("index = %d",index);
	}
	return 0;
}
