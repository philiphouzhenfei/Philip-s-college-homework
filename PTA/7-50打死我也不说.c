#include <stdio.h>
void seek(int* mima[], int hang, int lie, int *ret, int len, int wide)
{
}
int main()
{
    int m, n;
    char se[m + 2][n + 2];
    for (size_t i = 1; i < m + 1; i++)
    {
        fgets(&se[i][1], n + 1, stdin);
    }
    int t;
    for (size_t i = 0; i < m; i++)
    {
        for (size_t j = 0; j < n; j++)
        {
            if (se[i][j] == 'D')
            {
                seek(se[], i, j, &t, m, n);
            }
        }
    }
}