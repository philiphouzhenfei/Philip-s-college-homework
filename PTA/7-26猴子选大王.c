#include<stdio.h>
void CountOff( int n, int m, int out[] )
{
    for (int i = 0; i < n; i++)
    {
        out[i]=0;
    }
    
    int a=0;//目前在哪?
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; )//j:当前报数
        {
            if (a==n)
            {
                a=0;
            }
            if (out[a]==0)
            {
                j++;
            }
            a++;
        }
        out[a-1]=i+1;
    }    
}

int main(){
    int N;
    scanf("%d",&N);
    int pos[N];
    CountOff(N,3,pos);
    for (int i = 0; i < N; i++)
    {
        if (pos[i]==N)
        {
            printf("%d",i+1);
            break;
        }        
    }
    return 0;
}