#include <stdio.h>

int Count_Digit ( const int N, const int D );

int main()
{
    int N, D;
    
    scanf("%d %d", &N, &D);
    printf("%d\n", Count_Digit(N, D));
    return 0;
}

/* 你的代码将被嵌在这里 */
int Count_Digit ( const int N, const int D )
{
    int count=0;
    int num;
    
    if (N==0)
    {
        if (D==0)
        {
            return 1;
        }
        else
        {
            return 0;
        }        
    }
    
    //将N变成正的
    if(N>0)
    {
        num=N;
    }
    else
    {
        num=-N;
    }

    for (num; num>0; num/=10)
    {
        if (D==num%10)
        {
            count++;
        }
    }
    return count;    
}
