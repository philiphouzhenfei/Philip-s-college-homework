#include<stdio.h>
void PrintPerfectNumber(int num);
int check(int num);

int main()
{
    int m,n,count=0;
    scanf("%d%d",&m,&n);
    for (int i = m; i <= n; i++)
    {
        if (check(i))
        {
            PrintPerfectNumber(i);
            count=1;
        }        
    }
    if (count==0)
    {
        printf("None");
    }
    
    return 0;
}

int check(int num)
{
    int sum=0;
    for (int j = 1; j < num; j++)
    {
        if (num%j==0)
        {
            sum+=j;
        }
    }
    if (sum==num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void PrintPerfectNumber(int num)
{
    printf("%d = 1",num);
    for (int j = 2; j < num; j++)
    {
        if (num%j==0)
        {
            printf(" + %d",j);
        }
    }
    printf("\n");
}