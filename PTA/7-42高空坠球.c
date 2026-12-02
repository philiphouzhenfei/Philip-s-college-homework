#include<stdio.h>
#include<math.h>
int main(){
    long long h , n ;
    scanf("%lld%lld",&h,&n);
    if (n==0)
    {
        printf("0.0 0.0");
    }else
    {
        double a=h*(3-pow(0.5,(double)(n-2)));
        double b=h*pow(0.5,(double)n);
        printf("%.1f %.1f\n",a,b);
    }    
    return 0;
}