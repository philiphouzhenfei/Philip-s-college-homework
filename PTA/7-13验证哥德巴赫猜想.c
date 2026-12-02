#include<stdio.h>
int PrimeCheck(int a);//校验输入是否为素数

int main()
{
    int N;//本题题目已知输入为一个偶数
    scanf("%d",&N);
    for (int i =2; i <=N/2; i++)
    {
        if (PrimeCheck(i)==0&&PrimeCheck(N-i)==0)
        {
            printf("%d=%d+%d",N,i,N-i);
            break;
        }        
    }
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