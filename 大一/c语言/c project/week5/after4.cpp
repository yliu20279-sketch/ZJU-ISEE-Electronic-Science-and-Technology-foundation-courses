#include <stdio.h>
void YesNo (char ch); 
int main(void)
{
    char ch;
    
    ch = getchar();
    
YesNo (ch)
;
     
    return 0;
}

void YesNo (char ch)
{
    switch(ch){
        case 'y': 
        case 'Y': 
printf("Yes");break
;
        default:  
printf("No");break
 ;
    }
    
}
