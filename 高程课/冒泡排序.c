#include<stdio.h>
void print(int* num,int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d\n",num[i]);
    }    
}
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];//申请从0到n-1的数组
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n-i-1; j++)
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