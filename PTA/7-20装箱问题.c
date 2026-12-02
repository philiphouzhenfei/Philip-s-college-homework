#include<stdio.h>


int main()
{
    int n;
    scanf("%d",&n);
    int s[n];
    int pos[n],blanket[n+1];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&s[i]);
        pos[i]=0;
        blanket[i]=0;
    }
    blanket[n]=0;
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k < n; k++)
        {
            if (blanket[k]+s[i]<=100)
            {
                pos[i]=k;
                blanket[k]+=s[i];
                break;
            }            
        }        
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d %d\n",s[i],pos[i]+1);
    }
    for (int i = 0; i < n+1; i++)
    {
        if (blanket[i]==0)
        {
            printf("%d",i);
            break;
        }
    }
    return 0;    
}