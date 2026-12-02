#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int a[n];//申请从0到n-1的数组
    for (i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    for (i = 0; i <= n-2; i++)//对前n-1个数进行交换
    {
        for (int j=i+1; j <=n-1; j++)//让a[i]与a[j]进行交换
        {
            if (a[i]>a[j])
            {
                a[i]=a[i]^a[j];
                a[j]=a[i]^a[j];
                a[i]=a[i]^a[j];
            }            
        }
    }
    for ( i = 0; i < n; i++)
    {
        printf("%d ",a[i]);
    }
    return 0 ;
}