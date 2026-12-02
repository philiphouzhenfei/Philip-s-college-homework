#include<stdio.h>
int main(void)
{
    int a,b;
    scanf("%d %d",&a,&b);
    printf("%d + %d = %d\n",a,b,a+b);
    printf("%d - %d = %d\n",a,b,a-b);
    printf("%d * %d = %d\n",a,b,a*b);
    if (a%b==0)
    {
        printf("%d / %d = %d\n",a,b,a/b);
    }else
    {
        printf("%d / %d = %.2f\n",a,b,a*1.0/b);
    }
    return 0;
}