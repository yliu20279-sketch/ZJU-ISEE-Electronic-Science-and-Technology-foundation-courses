#include <stdio.h>
#define MAXN 100

struct sortedArray {
  int data[MAXN];
  int count;  /* 当前元素个数 */
};

void inputArray(
struct sortedArray
 a)  /* 填写形参a的类型 */
{
    int i;
    scanf("%d",  
a.count
);
    for (i = 0; i < 
a.count
; i++)
        scanf("%d", 
&a.data[i]
);
}

int main()
{
    int i;
    struct sortedArray a;
    
    inputArray(
a
);

    for (i = 0; i < a.count; i++)
        printf("%d ", a.data[i]);
    return 0;
}
