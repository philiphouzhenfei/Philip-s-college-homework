#include <stdio.h>
int main()
{
    int N, X;
    scanf("%d %d", &N, &X);
    for (size_t i = 0; i < N; i++)
    {
        int l, w;
        scanf("%d %d", &l, &w);
        int s = l * w;
        if (s % X != 0)
        {
            printf("No\n");
            continue;
        }
        int mag = s / X, check = 1; // mag:s是X的倍数
        while (mag > 1)
        {
            if (mag % 2 == 1)
            {
                check = 0;
                break;
            }
            mag /= 2;
        }
        if (check == 1)
        {
            printf("Yes\n");
        }
        else
        {
            printf("No\n");
        }
    }
    return 0;
}