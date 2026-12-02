#include<stdio.h>

int main()
{
    int N,M;//N个整数,右移动M
    scanf("%d%d",&N,&M);
    int A[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d",&A[i]);
    }
    M=M%N;
    for (int i = N-M ; i<N; i++)
    {
        printf("%d ",A[i]);
    }
    for (int i = 0; i < N-M; i++)
    {
        printf("%d",A[i]);
        if (i<N-M-1)
        {
            printf(" ");
        }
        
    }
    return 0;
}
