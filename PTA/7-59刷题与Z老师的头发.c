#include<stdio.h>
int main()
{
    int N,sq=0,ss=0,sum=0;
    scanf("%d",&N);
    int q[N],s[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d%d",&q[i],&s[i]);
        sum-=q[i]*20;
        sq+=q[i];
        ss+=s[i];
        if (sq==ss)
        {
            sum-=30;
        }
        if (sq>2*ss)
        {
            sum-=70;
        }
        sum+=60;        
    }    
    if(sum>0)
    {
        printf("+%d",sum);
    }
    else if (sum<0)
    {
        printf("%d",sum);
    }
    else
    {
        printf("--");
    }
    
    return 0;
    
}