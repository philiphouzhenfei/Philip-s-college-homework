#include <stdio.h>
int main()
{
    char p;
    int n;
    scanf("%c %d", &p, &n);
    int a[n][n], b[n][n];
    for (size_t i = 0; i < n; i++)
    {
        getchar();
        for (size_t j = 0; j < n; j++)
        {
            if (getchar() == '@')
            {
                a[i][j] = 1;
            }
            else
            {
                a[i][j] = 0;
            }
        }
        
    }
    int same = 1;
    for (size_t i = 0; i < n; i++)
    {
        for (size_t j = 0; j < n; j++)
        {
            b[n - 1 - i][n - 1 - j] = a[i][j];
            if (b[n - 1 - i][n - 1 - j] != a[n - 1 - i][n - 1 - j])
            {
                same = 0;
            }
        }
    }
    if (same == 1)
    {
        printf("bu yong dao le\n");
    }
    for (size_t i = 0; i < n; i++)
    {
        for (size_t j = 0; j < n; j++)
        {
            if (b[i][j] == 1)
            {
                printf("%c", p);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}