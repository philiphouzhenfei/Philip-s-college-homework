#include<stdio.h>
int PrimeCheck(long long a);//校验输入是否为素数
int main ()
{
    int n,k,cou=0,sum=0;
    scanf("%d%d",&n,&k);
    for (size_t i = n; i > 1&&cou<k; i--)
    {
        if (PrimeCheck(i)==0)
        {
            continue;
        }
        cou++;
        if (cou>1)
        {
            printf("+");
        }
        printf("%d",i);
        sum+=i;
        
    }
    printf("=%d",sum);

}

int PrimeCheck(long long a)
{
    if (a>1)
    {
        for (size_t i = 2; i*i<=a; i++)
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