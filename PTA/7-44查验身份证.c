#include<stdio.h>

int main()
{
    int n,wrong=0;
    int weight[17]={7,9,10,5,8,4,2,1,6,3,7,9,10,5,8,4,2};
    char check[11] = {'1','0','X','9','8','7','6','5','4','3','2'};
    int sum;
    scanf("%d",&n);
    char id[20];
    for (int i = 0; i < n; i++)
    {
        scanf("%s",id);
        sum=0;
        int ok=1;
        for (int j = 0; j < 17; j++)
        {
            if (id[j] < '0' || id[j] > '9')
            {
                ok = 0;
                break;
            }
            sum += (id[j] - '0') * weight[j];
        }
        if(ok)
        {
            sum %= 11;
            if (check[sum] != id[17])
            {
                ok = 0;
            }
        }
        if (ok==0)
        {
            printf("%s\n",id);
            wrong=1;
        }
        
    }
    if(wrong==0)
    {
        printf("All passed");
    }
    
    
    return 0;  
}