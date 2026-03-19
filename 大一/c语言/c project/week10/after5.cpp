#include<stdio.h>

struct info{
	char name[11];
	int birthday[9];
	char phone[18];
}friends[11];

int main()
{
	int n,i,k,index;
	scanf("%d",&n);
	getchar();
	for(i=0;i<n;i++){
		scanf("%s %d %s",friends[i].name,&friends[i].birthday,friends[i].phone);
		getchar();	
	}
	for(i=0;i<n-1;i++){
		index=i;
		for(k=i;k<n;k++){
			if(friends[k].birthday<friends[index].birthday){
				index=k;
			}
		}
		friends[10]=friends[i];
		friends[i]=friends[index];
		friends[index]=friends[10];
	}
	for(i=0;i<n;i++){
		printf("%s %d %s\n",friends[i].name,friends[i].birthday,friends[i].phone);
	}
	return 0;
}
