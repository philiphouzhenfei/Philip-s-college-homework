#include <stdio.h>
int digsum(int num);
int main()
{
    int ID;
    scanf("%d",&ID);
    int k=ID/1000,o=ID%1000;
    if (digsum(k)==digsum(o))
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }

    return 0;
}
int digsum(int num){
    int sum=0;
    while (num>0)
    {
        sum=sum+num%10;
        num/=10;
    }
    return sum;
}