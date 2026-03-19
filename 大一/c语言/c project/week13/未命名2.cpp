#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int i=0,n=0;
	char*poem[20],str[81],mean[20];
	gets(str);
	while(n<4){
		poem[n]=(char*)malloc(3*sizeof(char)*(strlen(str)+1));
		strcpy(poem[n],str);
		n++;
		gets(str);
	}
	for(i=0;i<4;i++){
		mean[i]=*poem[i];
		free(poem[i]);
	}
	mean[i]='\0';
	puts(mean);
	return 0;
}
