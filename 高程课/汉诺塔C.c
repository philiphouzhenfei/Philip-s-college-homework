#include <stdio.h>
unsigned long long hannuo(int ceng);
int main()
{
    int n;
    scanf("%d", &n);
    if (n < 0)
    {
        printf("-1");
        return -1;
    }

    printf("%lld", hannuo(n));
    return 0;
}
unsigned long long hannuo(int ceng)
{
    if (ceng == 0)
    {
        /* code */
        return 0;
    }
    else
    {
        return hannuo(ceng - 1) * 2 + 1;
    }
}