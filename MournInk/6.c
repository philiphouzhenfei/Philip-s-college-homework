#include<stdio.h>
int main()
{
    int N,max=0;
    long long sum=0;
    scanf("%d",&N);
    for (size_t i = 0; i < N; i++)
    {
        int D;
        scanf("%d",&D);
        sum+=D*2;
        if (max<D)
        {
            max=D;
        }
    }
    printf("%lld",sum-max);
    return 0;
}