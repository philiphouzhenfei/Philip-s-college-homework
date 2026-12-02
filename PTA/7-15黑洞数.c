#include<stdio.h>

int main()
{
    int input,mid;
    scanf("%d",&input);
    mid=input;
    int i=1;//步数
    int a,b,c;
    do{
        c=mid%10;
        b=(mid/10)%10;
        a=mid/100;
        int temp;
        if (a > b) { temp = a; a = b; b = temp; }
        if (a > c) { temp = a; a = c; c = temp; }
        if (b > c) { temp = b; b = c; c = temp; }
        mid=(c-a)*100+(a-c);
        printf("%d: %d - %d = %d\n",i,c*100+b*10+a,a*100+b*10+c,mid);
        i++;
    }while (mid!=495);
    return 0;
}
