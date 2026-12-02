#include<stdio.h>
int FindDights(int a);
int ComSumDights(int a);

int main()
{
    int num;
    scanf("%d",&num);
    printf("%d %d",FindDights(num),ComSumDights(num));
    return 0;
}

int FindDights(int a)
{
    int count=0;
    for(a;a>0;a/=10)
    {
        count++;
    }
    return count;
}
int ComSumDights(int a)
{
    int sum=0;
    for (a;a>0; a/=10)
    {
        sum+=a%10;
    }
    return sum;
}