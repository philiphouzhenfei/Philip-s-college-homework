#include<stdio.h>
int PrimeCheck(int a);//校验输入是否为素数
int fornum(int a);

int main()
{
    int i;//"现给定任意正整数N,请计算不超过N的满足猜想的素数对的个数"中的N
    int result;//个数
    scanf("%d",&i);
    result=fornum(i);
    printf("%d",result);
    return 0;
}

int PrimeCheck(int a)
{
    if (a>1)
    {
        for (int i = 2; i*i<=a; i++)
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
    return 0;
}

int fornum(int a)
{
    int num=0;
    for (int i = 2; i <= a-2; i++)
    {
        if (PrimeCheck(i)==0&&PrimeCheck(i+2)==0)
        {
            num++;
        }
        
    }
    return num;
}