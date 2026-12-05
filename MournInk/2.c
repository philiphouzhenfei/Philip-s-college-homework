#include<stdio.h>
#include<stdlib.h>

int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    if ((a+b)%2==1)
    {
        printf("-1");
        goto pg1;
    }
    int num;
    int dis=abs(a-b)/2;//需要搬得椅子数量
    if (dis%c==0)
    {
        num=dis/c;
    }
    else
    {
        num=dis/c+1;
    }
    printf("%d",num);
    
    pg1:return 0;
}