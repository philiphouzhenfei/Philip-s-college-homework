#include<stdio.h>
int main()
{
    int cm,foot,inch;
    scanf("%d",&cm);
    inch=(int)cm*12/30.48;
    printf("%d %d",inch/12,inch%12);
    return 0;
}