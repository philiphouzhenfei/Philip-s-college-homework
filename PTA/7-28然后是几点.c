#include<stdio.h>
int main()
{
    int h,min,delta;
    int input;
    scanf("%d%d",&input,&delta);
    min=input%100;
    h=input/100;
    min=min+delta;
    if (min<0)
    {
        h=h+min/60-1;
        min=min%60+60;
    }
    else
    {    
        h=h+min/60;
        min=min%60;
    }
    printf("%01d%02d",h,min);
    return 0;
}