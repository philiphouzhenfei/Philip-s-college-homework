#include <stdio.h>
int main()
{
    int n, c = 0, s = 0;
    scanf("%d", &n);
    for (size_t i = 0; i <= n / 5; i++)
    {
        for (size_t j = 0; j <= n / 3; j++)
        {
            if (7 * i + 4 * j != n)
            {
                continue;
                ;
            }
            for (size_t k = 0; k <= n; k++)
            {
                if (3 * j + 7 * k == 6 * n && 4 * k - 3 * i == 3 * n)
                {
                    c++;
                    s += i;
                }
            }
        }
    }
    if (c == 0)
    {
        printf("0 -1");
    }
    else
    {
        printf("%d %d", c, s);
    }

    return 0;
}