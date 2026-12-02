#include<stdio.h>
#include<stdlib.h>
int main()
{
    double re=0,pl=1.0;
    for ( int i = 1; pl*pl>=1e-20; i++)
    {
        if (i%2==0)
        {
            pl=-1.0/(2*i-1);
        }
        else
        {
            pl=1.0/(2*i-1);
        }
        re+=pl;
    }
    printf("%.20lf",4*re);
    system("pause");
    return 0;
}