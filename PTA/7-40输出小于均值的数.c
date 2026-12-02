#include<stdio.h>
int main()
{
    int a[10]={0};
    int sum=0;
    for (size_t i = 0; i < 10; i++)
    {
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    for (size_t i = 0; i < 10; i++)
    {
        if (a[i]<(sum/10.0))
        {
            printf("%d ",a[i]);
        }
    }
    return 0;
}