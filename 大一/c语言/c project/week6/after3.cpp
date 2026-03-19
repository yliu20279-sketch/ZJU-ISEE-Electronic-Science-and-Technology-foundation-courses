#include<stdio.h>

int main()
{
	char ch;
	while((ch=getchar())!='\n'){
		if (ch<='z'&&ch>='a'){
			ch=(ch-'a'+1)%26+'A';
		}else if(ch<='Z'&&ch>='A'){
			ch=(ch-'A'+1)%26+'a';
		}
		putchar(ch);
	}
	return 0;
}
