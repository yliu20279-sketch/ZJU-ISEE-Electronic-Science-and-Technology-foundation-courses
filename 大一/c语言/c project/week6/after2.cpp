#include<stdio.h>

int main()
{
	char ch;
	int ans,tem,flag=1;
	scanf("%d",&tem);
	ans=tem;
	ch=getchar();
	scanf("%d",&tem);
	while(ch!='='){
		switch(ch){
			case '+':ans=ans+tem;break;
			case '-':ans=ans-tem;break;
			case '*':ans=ans*tem;break;
			case '/':if (tem!=0){
						ans=ans/tem;
					}else{
						flag=0;}
					break;
			default:flag=0;break;
		}
		if(flag==0){
			break;
		}
		ch=getchar();
		scanf("%d",&tem);
	}
	if(flag){
		printf("%d",ans);
	}
	else
		printf("ERROR");
	return 0;
}
