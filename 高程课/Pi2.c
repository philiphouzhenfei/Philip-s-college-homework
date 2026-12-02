#include<stdio.h>
int main()
{
    int n=0;
    double a=1.0,pi=0;
    
    while(a>=1e-15)
    {
        pi+=a;
        n++;
        a=a*n/(2*n+1);
        
    }
    printf("%.15f",2*pi);
}