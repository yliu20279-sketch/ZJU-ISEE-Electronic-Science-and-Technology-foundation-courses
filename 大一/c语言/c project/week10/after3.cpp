#include<stdio.h>

struct info{
	char title[31];
	double price;
}book[10];

int main()
{
	int n,i,index1=0,index2=0;
	double max=0,min=10000;
	scanf("%d",&n);
	getchar();
	for(i=0;i<n;i++){
		gets(book[i].title);
		scanf("%lf",&book[i].price);
		getchar();
		if(book[i].price<min){
			min=book[i].price;
			index2=i;
		}else if(book[i].price>max){
			max=book[i].price;
			index1=i;
		}
	}
	
	printf("%.2f,%s\n%.2f,%s",book[index1].price,book[index1].title,
		book[index2].price,book[index2].title);

	return 0;
}
