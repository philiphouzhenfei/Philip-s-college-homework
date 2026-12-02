#include<stdio.h>
void print(int* num,int size)
{
    for (int i = 0; i < size-1; i++)
    {
        printf("%d ",num[i]);
    }
    printf("%d",num[size-1]);
}
int main()
{
    int n,r;
    scanf("%d%d",&n,&r);
    int a[n];//申请从0到n-1的数组
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    for (int i = r; i < n-r; i++)
    {
        for (int j = r; j < n-1-r; j++)
        {
            if(a[j]>a[j+1])
            {
                int temp;
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    print(&a[0],n);
    return 0;
}