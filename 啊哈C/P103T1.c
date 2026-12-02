#include <stdio.h>
int main()
{
    int a;
    int n=1;//当前行数
    int p=1;//目前打印了几个
    scanf("%d",&a);
    while (n<=a)
    {
        int m=1;//当前行输了几个数
        while (m<=n)
        {
            printf("%d ",p);
            p+=1;
            m+=1;
        }
        printf("\n");
        n=n+1;

    }
    return 0;
    

}