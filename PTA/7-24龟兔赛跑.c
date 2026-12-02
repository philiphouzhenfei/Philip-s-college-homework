#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    int s1=0,s2=3*t;
    int j;

    j=t/90;
    s1+=270*j;
    

    t=t%90;
    if (t<=10)
    {
        s1+=9*t;
    }
    else if (t<=40)
    {
        s1+=90;
    }
    else if (t<=50)
    {
        s1+=9*t-270;
    }
    else if (t<=80)
    {
        s1+=180;
    }
    else
    {
        s1+=9*t-540;
    }
    
    if(s1>s2)
    {
        printf("^_^ %d",s1);
    }
    else if (s1<s2)
    {
        printf("@_@ %d",s2);
    }
    else
    {
        printf("-_- %d",s1);
    }
    return 0;    
}