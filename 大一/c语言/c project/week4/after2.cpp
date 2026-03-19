#include<stdio.h>
#include<math.h>
int main()
{

int i, j, n;
scanf("%d", &n);
for(i = 1; i <= n; i++){
    for (j = 1; j <= i-1; j++) {     /* 处理每行数字前的空格 */
        printf("%4c", ' ');
    }
    for (j = i; j <= n; j++) {
        printf("%4d", i*j);
    }
    printf("\n");
}
	return 0;
}
