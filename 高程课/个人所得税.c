#include<stdio.h>


int main()
{
    long long salary;
    double tax;
    scanf("%d",&salary);
    salary-=60000;
    if (salary <= 0) {
        tax = 0;
    }
    else if (salary <= 36000) {
        tax = salary*0.03 - 0;
    }
    else if (salary <= 144000) {
        tax = salary*0.10 - 2520;
    }
    else if (salary <= 300000) {
        tax = salary*0.20 - 16920;
    }
    else if (salary <= 420000) {
        tax = salary*0.25 - 31920;
    }
    else if (salary <= 660000) {
        tax = salary*0.30 - 52920;
    }
    else if (salary <= 960000) {
        tax = salary*0.35 - 85920;
    }
    else {
        tax = salary*0.45 - 181920;
    }
    printf("%.2f", tax);
    return 0;

}