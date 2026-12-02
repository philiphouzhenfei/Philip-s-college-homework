#include<stdio.h>

int PrimeCheck(long long a);//校验输入是否为素数
void PrintTwinPrime(int a);

int main()
{
    int start;
    scanf("%d",&start);
    PrintTwinPrime(start);
    return 0;    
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

void PrintTwinPrime(int a)
{
    a++;
    for ( a; ; a++)
    {
        if (PrimeCheck((long long)a)==1&&PrimeCheck((long long)a+2)==1)
        {
            printf("%d %d",a,a+2);
            break;
        }        
    }    
}