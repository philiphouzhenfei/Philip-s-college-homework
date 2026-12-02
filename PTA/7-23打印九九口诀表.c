#include<stdio.h>
int main()
{
    int i,a,b;
    scanf("%d",&b);
    for ( i = 1; i <=b; i++)
    {
        for ( a=1; a<=i; a++)
        {
            printf("%d*%d=%-4d",a,i,a*i);
        }
        printf("\n");
    }
    return 0;
}