#include <stdio.h>
#include <string.h>

void com(char a[], int b[],int c)
{
    int x[10] = {0}, y[10] = {0},same=0;
    for (size_t i = 0; i < c; i++)
    {
        x[(a[i] - '0')]++;
    }
    for (size_t i = 0; i < c; i++)
    {
        y[(b[i])]++;
    }
    int suma=0,sumb=0;
    for (size_t i = 0; i < 10; i++)
    {
        if (x[i] != y[i])
        {
            printf("No\n");
            same++;
            break;
        }
        suma+=x[i];
        sumb+=y[i];
    }
    if (suma!=sumb)
    {
        printf("No\n");
        same++;
    }
    
    if (same==0)
    {
        printf("Yes\n");
    }
    
    
}
int main()
{
    char a[101];
    int la;
    int sum[101] = {0};

    scanf("%s", a);
    la = strlen(a);
    
    for (int i = 0; i < la; i++)
    {
        int da = (la - 1 - i >= 0) ? a[la - 1 - i] - '0' : 0;

        sum[i] += da * 2;
        if (sum[i] >= 10)
        {
            sum[i] = sum[i] % 10;
            sum[i + 1]++;
        }
    }
    com(a,sum,la);
    int j = 0;
    for (j = 100; j >= 0; j--)
    {
        if (sum[j] != 0)
        {
            break;
        }
    }
    if (j >= 0)
    {
        for (int i = j; i >= 0; i--)
        {
            printf("%d", sum[i]);
        }
    }
    else
    {
        printf("0");
    }
    return 0;
}