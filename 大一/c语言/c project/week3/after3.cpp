#include <stdio.h>
#include<math.h>   

int main()
{ 
    int n,grade,a,b,c,d,e,i;
    scanf("%d",&n);
    getchar();
    for (i=1;i<=n;i++){
    	scanf("%d",&grade);
    	if (grade>=90)
    	    a++;
    	else if (grade>=80)
    	    b++;
    	else if (grade>=70)
    	    c++;
    	else if (grade>=60)
    	    d++;
    	else
    	    e++;
    	
	}
    printf("%d %d %d %d %d",a,b,c,d,e);
    return 0;
}
