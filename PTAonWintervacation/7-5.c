#include <stdio.h>

int main()
{
    int n, k;
    
    while(scanf("%d%d", &n, &k)!=EOF)
    {long long temp = 0;
    long long d[3] = {0, 0, 0};
    for (int i = 0; i < n + 1; i++)
    {
        temp = 0;
        if (i == 0)
        {
            temp = 1;
        }
        else
        {

            if (k != i - 3)
            {
                temp += d[0];
            }
            if (k != i - 2)
            {
                temp += d[1];
            }
            if (k != i - 1)
            {
                temp += d[2];
            }
        }
        temp = temp % 998244353;
        d[0] = d[1];
        d[1] = d[2];
        d[2] = temp;
    }
    printf("%lld\n", d[2]);}
    return 0;
}