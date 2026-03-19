#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void fsort(char* str[ ], int N);
void printstr(char * (*str)[ ], int N);  /* 具体实现略去不表 */

int main()
{
    int i, n, N;
    char * (*str)[ ] = NULL;  /* 一个数组指针，指向一个字符指针数组，该指针数组通过动态内存分配 */
    
    scanf("%d", &N);
    /* 动态内存分配的指针数组，存储N个char *指针 */
    if ((str = 
(char*)malloc(N*sizeof(char))
) == NULL) {
        printf("Memory Allocation Failed.\n");
        exit(1);
    }

    /* 输入N个字符串，指针数组的每个元素指向其中一个字符串 */
    for (i = 0; i < N; i++) {
        scanf("%d", &n);  /* 第i个字符串的有效长度 */
        /* 动态内存分配，存储第i个字符串 */
        if ((
str[i]=(char*)malloc(n*sizeof(char))
 ) == NULL) {
            printf("Memory Allocation Failed.\n");
            exit(1);
        }
        scanf("%s", 
str[i]
);  /* 输入第i个字符串 */
    }
      
    fsort(
str
, N);  /* 指针数组所指向的字符串从大到小排序 */
    printstr(str, N);  /* 输出指针数组排序后的字符串 */

    /* 释放动态分配的内存 */
    for(i = 0; i < N; i++) 
        
free(str[i])
;
    
free(str)
;
    return 0;
}

void fsort(char *str[ ], int N)
{
    int k, j;
    const char *temp;

    for(k = 1; k < N; k++)
        for(j = 0; j < N-k; j++)  
            if(
*str[j]<*str[j+1]
) {
                temp = str[j];
                str[j] = str[j+1];
                str[j+1] = temp;
             }
}