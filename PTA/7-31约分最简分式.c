#include<stdio.h>
int Formax(int a,int b);

int main(){
    int son,mum,max;
    scanf("%d/%d",&son,&mum);
    max=Formax(son,mum);
    printf("%d/%d",son/max,mum/max);
}

int Formax(int a,int b)
{
    int i;
    if(a>b)
    {
        i=b;
    }else
    {
        i=a;
    }
    
    for ( i ; i >=1; i--)
    {
        if (a%i==0&&b%i==0)
        {
            break;
        }
        
    }
   
    return i;
}