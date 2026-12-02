#include <stdio.h>
int bitsum(int x)
{
    int sum = 0;
    while (x > 0)
    {
        sum += x % 10;
        x /= 10;
    }
    return sum;
}
int main()
{
    int a;
    scanf("%d", &a);
    int  pn, pn_1 = a, i = 1;
    while (1)
    {
        pn = bitsum(pn_1)*3+1;
        printf("%d:%d\n", i++, pn);
        if (pn == pn_1)
        {
            break;
        }
        pn_1 = pn;
    }
    return 0;
}