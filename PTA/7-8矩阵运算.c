#include<stdio.h>

int main()
{
    int n,count;
    count=0;
    scanf("%d",&n);
    long long data[n][n];

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n;j++)
        {
            scanf("%lld",&data[i][j]);
        }        
    }

    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n-1;j++)
        {
            if (i+j!=n-1)
            {
                count+=data[i][j];
            }            
        }
    }
    printf("%d",count);
    return 0;
}