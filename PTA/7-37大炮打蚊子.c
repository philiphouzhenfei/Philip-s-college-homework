#include<stdio.h>
int main()
{
    int M,N;
    scanf("%d %d",&M,&N);
    char temp;
    int mos[M+2][N+2];
    for (int i = 0; i < M+2; i++)
    {
        for (int j = 0; j < N+2; j++)
        {
            mos[i][j]=0;
        }
    }
    for (int i = 1; i < M+1; i++)
    {
        for (int j = 1; j < N+1; j++)
        {
            scanf(" %c",&temp);
            if (temp=='0')
            {
                mos[i][j]=0;
            }
            else
            {
                mos[i][j]=2;
            }
        }        
    }
    int k;
    scanf("%d",&k);
    int x=0,y=0;
    for (int i = 0; i < k; i++)
    {
        scanf("%d %d",&x,&y);
        int count=0;
        count=(mos[x+1][y+1]>0)+(mos[x][y+1]==1)+(mos[x+2][y+1]==1)+(mos[x+1][y]==1)+(mos[x+1][y+2]==1);
        printf("%d\n",count);
        mos[x+1][y+1]=0;
        mos[x][y+1]/=2;
        mos[x+2][y+1]/=2;
        mos[x+1][y]/=2;
        mos[x+1][y+2]/=2;
    }
    
    return 0;
    
}