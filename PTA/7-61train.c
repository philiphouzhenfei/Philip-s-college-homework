#include <stdio.h>
int main()
{
    int N, S; // S:票数
    scanf("%d %d", &N, &S);
    char name[N][35];
    int section[N - 1];
    for (size_t i = 0; i < N - 1; i++)
    {
        section[i] = S;
    }

    for (size_t i = 0; i < N; i++)
    {
        scanf("%s", name[i]);
    }
    int m;
    scanf("%d", m);
    for (size_t i = 0; i < m; i++)
    {
        /* code */
        char start[35] = {0};
        char stop[35] = {0};
        int num = 0;
        int s, n;
        scanf("%s %s %d",start,stop,&num);

    }
}