#include<stdio.h>
#include<string.h>

int main()
{
    char a[101],b[101];
    int la,lb;
    int sum[101]={0};

    scanf("%s%s",a,b);
    la=strlen(a);
    lb=strlen(b);
    for (int i = 0; i < 100; i++)
    {
        int da = (la - 1 - i >= 0) ? a[la - 1 - i] - '0' : 0;
        int db = (lb - 1 - i >= 0) ? b[lb - 1 - i] - '0' : 0;
        sum[i] += da + db;
        if (sum[i]>=10)
        {
            sum[i]=sum[i]%10;
            sum[i+1]++;
        }
    }
    
    int j=0;
    for (j = 100; j >=0; j--)
    {
        if (sum[j]!=0)
        {
            break;
        }                
    }
    if (j>=0)
    {
        for (int i = j; i >= 0 ; i--)
        {
            printf("%d",sum[i]);
        }        
    }
    else
    {
        printf("0");
    } 
    return 0;
}