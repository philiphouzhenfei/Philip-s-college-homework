#include<stdio.h>
long long Powerfunction(int a,int b);//求幂

int main()
{
    int m,n;
    scanf("%d%d",&m,&n);
    m=m%1000;
    long long pow=Powerfunction(m,n);
    printf("%03d",pow%1000);
    return 0;
}

long long Powerfunction(int a,int b)//求幂
{
    long long power=1;
    for (int i = 1; i <=b; i++)
    {
        power*=a;
        power=power%1000;
    }
    return power;
}