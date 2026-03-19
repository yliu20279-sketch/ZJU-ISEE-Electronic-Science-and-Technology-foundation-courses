#include<stdio.h>
#define maxn 81

int main(){
	char str[maxn];
	int offset,i=0,flag;
	char op;
	scanf("%d %c",&offset,&op);
	getchar();
	while((str[i]=getchar())!='\n'&&i<maxn-1&&str[i]!=EOF){
		i++;
	}
	str[i]='\0';
	
	if(op=='e'){
		flag=1;
	}else if(op=='d'){
		flag=-1;
	}
	
	for(i=0;str[i]!='\0';i++){
		if(str[i]>='a'&&str[i]<='z'){
			str[i]=(str[i]-'a'+flag*offset+26*10)%26+'a';
		}else if(str[i]>='A'&&str[i]<='Z'){
			str[i]=(str[i]-'A'+flag*offset+26*10)%26+'A';
		}
	}
	
	for(i=0;str[i]!='\0';i++){
		putchar(str[i]);
	}
	
	return 0;
}
