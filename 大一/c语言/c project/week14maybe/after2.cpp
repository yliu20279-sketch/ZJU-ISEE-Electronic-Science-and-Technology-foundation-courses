#include <stdio.h>
int *GetMax(int score[ ], int n);

int main(void)
{
    int i, score[10], *p;
        
    for(i = 0; i < 10; i++){
        scanf("%d", &score[i]);
    }
    p = 
GetMax(score,10)
 ;
    printf("%d\n", *p);
        
    return 0;
}

int *GetMax(int score[ ], int n)
{
    int i, max, pos = 0;
        
    max = score[0] ;
    for(i = 0 ; i < 10 ; i++){
        if(score[i] > max){
            max = score[i];
            pos = i ; 
        }
    }
        
    return  
&score[pos]
 ;
}
