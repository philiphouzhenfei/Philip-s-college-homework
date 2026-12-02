#include<stdio.h>
int main()
{
    int a,b;
    char c;
    scanf("%d",&a);
    while(1)
    {
        scanf("%c",&c);
        
        if (c=='=')
        {
            break;
        }
        else if (c=='+')
        {
            scanf("%d",&b);
            a+=b;
        }
        else if (c=='-')
        {
            scanf("%d",&b);
            a-=b;
        }
        else if (c=='*')
        {
            scanf("%d",&b);
            a*=b;
        }
        else if (c=='/')
        {
            scanf("%d",&b);
            if (b==0)
            {
                printf("ERROR");
                return 0;
            }
            else
            {
                a/=b;
            }
        }
        else
        {
            printf("ERROR");
            return 0;
        }
    }
    printf("%d",a);
    return 0;
}