#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d",&a,&b);
    c=a+b;
    int sum=0;
    while (c>0)
    {
        sum+=c%10;
        c/=10;
    }
    printf("%d",sum);
    return 0;
}