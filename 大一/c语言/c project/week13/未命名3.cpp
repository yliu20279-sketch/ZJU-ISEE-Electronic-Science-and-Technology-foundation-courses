#include <stdio.h>
#include <string.h>

int main()
{
    const char *st[] = {"bag", "good", "This", "are", "Zoo", "park"};
    const char *smin;
    int i;
        
    smin= 
st[0]
 ;
    for(i = 1; i < 6; i++){
        if(strcmp( 
smin,st[i]
 ) < 0){
            smin = st[i];
        }
    }
    printf("%s\n", 
smin
 );
        
    return 0;
}
