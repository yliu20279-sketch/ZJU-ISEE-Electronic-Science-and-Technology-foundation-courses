#include<stdio.h>

int main()
{
	char pre,cur;
	int count=0,flag=1;
	pre=cur=getchar();
	while(cur!='\n'){
		if(cur!=' '){
			count++;
		}else if(pre!=' '){
			printf("%d ",count);
			count=0;
			flag=0;
		}
		pre=cur;
		cur=getchar();
	}
	if (count!=0||flag)
		printf("%d ",count);
	return 0;
}
