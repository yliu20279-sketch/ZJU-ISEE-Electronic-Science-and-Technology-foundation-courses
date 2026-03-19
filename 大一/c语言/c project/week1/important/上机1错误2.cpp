#include <stdio.h>

int main()
{
    double x, y;
    scanf("%lf",&x);        /*lf不是1f否则输出0.00，&没有则访问越界因为没地址*/ 
    y = 2 * x;
    printf("f(%.2f) = %.2f", x, y);
    return 0;
}
