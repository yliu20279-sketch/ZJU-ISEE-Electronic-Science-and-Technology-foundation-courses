#include <stdio.h>
double fun(double x);    /*定义要做main外面 */
int main()
{
    double x, y;
    scanf("%lf", &x);
    y = fun(x);
    printf("f(%.2f) = %.2f", x, y);
    return 0;
}

double fun(double x)
{
    return 2 * x;
}
