#include<stdio.h>
#define maxn 81

int main(){
	char str[maxn];
	int i=0,flag=1,sig=1;
	while((str[i]=getchar())!='#'&&i<maxn-1&&str[i]!=EOF){
		i++;
	}
	str[i]='\0';
	
	int num[maxn],j=0;
	for(i=0;str[i]!='\0';i++){
		if(flag&&str[i]=='-'){
			sig=-1;
		}
		if(str[i]>='0'&&str[i]<='9'||str[i]>='a'&&str[i]<='f'||
			str[i]>='A'&&str[i]<='F'){
				num[j]=str[i];
				j++;
				flag=0;
			}
	}
	num[j]='\0';
	
	long number=0;
	for(i=0;num[i]!='\0';i++){
		if(num[i]>='0'&&num[i]<='9'){
			number=number*16+num[i]-'0';
		}else if(num[i]>='a'&&num[i]<='f'){
			number=number*16+num[i]-'a'+10;
		}else if(num[i]>='A'&&num[i]<='F'){
			number=number*16+num[i]-'A'+10;
		}
	}
	
	printf("%ld",sig*number);
	
	return 0;
}
