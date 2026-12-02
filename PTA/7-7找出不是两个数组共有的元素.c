#include<stdio.h>

int main()
{
    int m,n,num=0;    
    scanf("%d",&m);
    int A[m];
    for (int i = 0; i < m; i++)
    {
        scanf("%d",&A[i]);
    }
    scanf("%d",&n);
    int B[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&B[i]);
    }

    int C[m+n];


    for (int i = 0; i < m; i++)
    {
        int co=0;
        for (int j = 0; j < n; j++)
        {
            if (A[i]==B[j])
            {
                co++;
                break;
            }
        }
        for (int k = 0; k < num; k++)
        {
            if (A[i]==C[k])
            {
                co++;
                break;
            }
        }
        if (co==0)
        {
            C[num]=A[i];
            num++;
        }
    }
    for (int i = 0; i < n; i++)
    {
        int co=0;
        for (int j = 0; j < m; j++)
        {
            if (B[i]==A[j])
            {
                co++;
                break;
            }
        }
        for (int k = 0; k < num; k++)
        {
            if (B[i]==C[k])
            {
                co++;
                break;
            }
        }
        if (co==0)
        {
            C[num]=B[i];
            num++;
        }
    }
    for (int i = 0; i < num; i++)
    {
        printf("%d",C[i]);
        if (i<num-1)
        {
            printf(" ");
        }        
    }
    return 0;
}