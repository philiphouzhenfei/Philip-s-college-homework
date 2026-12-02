#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n][n];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0;  j< n; j++)
        {
            scanf("%d",&a[i][j]);
        }        
    }
    int t=0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0;  j< n; j++)
        {
            int count=0;
            for(int k=0;k<n;k++)
            {
                if(a[i][j]<a[i][k])
                {
                    count=1;
                    break;
                }                                
            }
            
            for(int k=0;k<n;k++)
            {
                if(a[i][j]>a[k][j])
                {
                    count=1;
                    break;
                }                                
            }
            if (count==1)
            {
                continue;
            }
            
            
            printf("%d %d",i,j);
            t=1;
            return 0;
        }        
    }
    if(t==0)
    {
        printf("NONE");
    }
}