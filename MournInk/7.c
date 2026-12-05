#include <stdio.h>
int main()
{
    int T;
    scanf("%d", &T);
    for (size_t i = 0; i < T; i++)
    {
        int N, M, max = 1, min = 100;
        scanf("%d %d",&N,&M);
        for (size_t j = 0; j < N; j++)
        {
            int A;
            scanf("%d", &A);
            if (max < A)
            {
                max = A;
            }
            if (min > A)
            {
                min = A;
            }
        }
        if (M >= min && M <= max)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
    return 0;
}