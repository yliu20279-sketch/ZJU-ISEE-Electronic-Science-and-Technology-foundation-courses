#include <stdio.h>
#include<math.h>   

int main()
{ 

    return 0;
}


	int i,flag,denominator;
	double eps,s,item;
    scanf ("%lf", &eps);
    i = 0; 
    flag = 1;
    denominator = 1;
    item = 1.0;
    s = 0; 
    while(fabs(item) >= eps){
        item = flag * 1.0 / denominator;
        s = s + item; 
        i++; 
        flag = -flag;
        denominator = denominator + 2; 
    }
    printf ("%.2f#%d\n", s, i);
