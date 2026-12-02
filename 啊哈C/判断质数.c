#include<stdio.h>

int main()
{
    int a;
    scanf("%d",&a);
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