#include<stdio.h>
long long Powerfunction(int a,int b);//求幂
int made_n1(int a);//负责生成11……(n个1)……1

int main()
{
    int n;
    scanf("%d",&n);
    long long result=0;
    for (int i = 1; i <=n; i++)
    {
        result+=6*made_n1(i);
    }
    printf("%d",result);
    return 0;
}

int made_n1(int a)
{
    int p=0;
    for (int j = 0; j < a; j++)
    {
        p+=Powerfunction(10,j);
    }
    return p;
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