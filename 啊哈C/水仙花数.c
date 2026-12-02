#include<stdio.h>
int Powerfunction(int a,int b);//求幂
int main()
{
    int N;
    scanf("%d",&N);
    for (int i=Powerfunction(10,N-1); i<Powerfunction(10,N); i++)
    {
        int now=i;
        int b=0;//各位次方合
        for (int c=1;c<=N;c++)
        {
            b+=Powerfunction(now%10,N);
            now=now/10;
        }
        if (b==i)
        {
            printf("%d\n",i);
        }
    }
    return 0; 
}

int Powerfunction(int a,int b)
{
    int power=1;
    for (int i = 1; i <=b; i++)
    {
        power*=a;
    }
    return power;
}