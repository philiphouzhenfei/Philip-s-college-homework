#include <stdio.h>
long long fact(int n);//计算阶乘
long long com(int m,int n);//求组合数


int main()
{
    int m,n;
    long long result;
    scanf("%d%d",&m,&n);
    result=com(m,n);
    printf("result = %lld",result);
    return 0;

}

long long fact(int n)
{
    int i=1;
    long long a=1;
    while (i<=n)
    {
        a*=i;
        i+=1;
    }
    return a;
}

long long com(int m,int n)
{
    long long b;
    b=fact(n)/fact(m)/fact(n-m);
    return b;
}