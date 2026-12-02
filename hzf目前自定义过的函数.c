
long long Powerfunction(int a,int b);//求幂
long long fact(int n);//计算阶乘
long long com(int m,int n);//求组合数 (注：该函数需要用到阶乘函数)
int PrimeCheck(long long a);//校验输入是否为素数



long long Powerfunction(int a,int b)//求幂
{
    long long power=1;
    for (int i = 1; i <=b; i++)
    {
        power*=a;
    }
    return power;
}

long long fact(int n)//计算阶乘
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

long long com(int m,int n)//求组合数
{
    long long b;
    b=fact(n)/fact(m)/fact(n-m);
    return b;
}

int PrimeCheck(long long a)
{
    if (a>1)
    {
        for (long long i = 2; i*i<=a; i++)
        {
            if (a%i==0)
            {
                return 0;
            }
        }
    }
    else
    {
        return 0;
    }
    return 1;//返回1的时候是质数
}
                                  