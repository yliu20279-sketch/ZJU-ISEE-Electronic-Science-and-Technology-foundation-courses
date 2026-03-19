#include <stdio.h>

int main()
{
    int k, len;
    char str[81];

    k = 0;
    while
((str[k]=getchar())!='\0'&&k<80&&str[k]!=EOF)
{
        k++;
    }
    
str[k]='\0';

    len = 
k
;

    printf("%d\n", len);

    return 0;
}
