#include<stdio.h>

int main()
{
    int salary;
    double tax;
    scanf("%d",&salary);
    if(salary<=1600)
    {
        tax=0.0;
    }
    else if (salary<=2500)
    {
        tax=(salary-1600)*0.05;
    }
    else if (salary<=3500)
    {
        tax=(salary-1600)*0.1;
    }
    else if (salary<=4500)
    {
        tax=(salary-1600)*0.15;
    }
    else
    {
        tax=(salary-1600)*0.2;
    }
    printf("%.2f",tax);

}