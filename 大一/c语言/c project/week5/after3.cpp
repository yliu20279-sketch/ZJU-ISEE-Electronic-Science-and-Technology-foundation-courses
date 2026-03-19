#include <stdio.h>

long reverse(long number)
{ 
    int flag;
  
    
long res = 0
 ;
    flag = number < 0 ? -1 : 1;
    if( 
flag < 0
 )  number = - number;
    while(number != 0){
        res = 
res * 10 + number % 10
 ;
        number /= 10;
    }
    return flag*res;
}

int main(void)
{
    long  n;
    
    scanf("%ld", &n);
    printf("%ld",reverse(n));

    return 0;
} 


