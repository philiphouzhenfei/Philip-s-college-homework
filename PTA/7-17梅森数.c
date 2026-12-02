#include<stdio.h>

long long Powerfunction(int a,int b);//求幂
int PrimeCheck(long long a);//校验输入是否为素数

int main()
{
    int n,found=0;
    long long mes;
    
    scanf("%d",&n);
    for (int i = 0; i <= n; i++)
    {
        mes=Powerfunction(2,i)-1;
        if (PrimeCheck(mes)==0)
        {
            printf("%lld\n",mes);
            found++;
        }        
    }
    if (found==0)
    {
        printf("None");
    }
    return 0;
}


long long Powerfunction(int a,int b)//求幂
{
    long long power=1;
    for (int i = 1; i <=b; i++)
    {
        power*=a;
    }
    return power;
}


int PrimeCheck(long long a)
{
    if (a>1)
    {
        for (long long i = 2; i*i<=a; i++)
        {
            if (a%i==0)
            {
                return 1;
            }
        }
    }
    else
    {
        return 1;
    }
    return 0;//返回0的时候是质数
}
                                