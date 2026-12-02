#include<stdio.h>
double CalPI(double a);//计算圆周率

int main()
{
    double eps,PI;//精度
    scanf("%le", &eps);
    PI=CalPI(eps);
    printf("PI = %.5f",2*PI);
    return 0;
}

double CalPI(double a)
{
    double Pi=1;
    double small=1;
    for (int i = 0; small > a; i++)
    {
        small=small*(i+1.0)/(2*i+3.0);
        Pi+=small;
    }
    return Pi;
}