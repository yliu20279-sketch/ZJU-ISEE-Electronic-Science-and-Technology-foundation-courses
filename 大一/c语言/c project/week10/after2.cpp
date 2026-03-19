#include<stdio.h>

struct wage{
	char a[11];
	double jb;
	double fd;
	double zc;
	double sf;
}yg[10];

int main()
{
	int n,i;
	scanf("%d",&n);
	getchar();
	for(i=0;i<n;i++){
		scanf("%s %lf %lf %lf",yg[i].a,&yg[i].jb,&yg[i].fd,&yg[i].zc);
		yg[i].sf=yg[i].jb+yg[i].fd-yg[i].zc;
		printf("%s %.2f",yg[i].a,yg[i].sf);
		getchar();
	}
	return 0;
}

