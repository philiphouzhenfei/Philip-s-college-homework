#include <stdio.h>
int main()
{
    const double pi = 3.1415926;
    double x, y;
    scanf("%lf%lf", &x, &y);
    double s = pi / 4 * (x * x + y * y) - x * y;
    printf("%.2lf", s);
    return 0;
}