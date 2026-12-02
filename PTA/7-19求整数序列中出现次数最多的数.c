#include<stdio.h>
void clear(int a[],int lenth)
{
    for (int i = 0; i < lenth; i++)
    {
        a[i]=0;
    }    
}

int main()
{
    int n;
    scanf("%d",&n);
    int input[n],num[n];
    clear(num,n);
    int co=0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&input[i]);
        int c=0;
        for (int j = 0; j < i; j++)
        {
            
            if (input[i]==input[j])
            {
                num[j]++;
                c++;
                break;
            }
           
        } 
        if (c==0)
        {
            num[i]=1;
        }        
    }
    int max=0;
    for (int i = 0; i < n ; i++)
    {
        if(num[i]>=max)
        {max=num[i];}
    }
    for (int i = 0; i < n ; i++)
    {
        if (num[i]==max)
        {
            printf("%d %d",input[i],max);
        }
        
    }
    
    
    return 0;
}