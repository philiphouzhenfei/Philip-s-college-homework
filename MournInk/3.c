#include<stdio.h>
#include<string.h>
int main()
{
    int N,num=0;
    scanf("%d",&N);
    for (int i = 0; i < N; i++)
    {
        char A[16]={0};
        scanf("%s",A);

        int len=strlen(A);
        char first=A[0];
        int check=1;

        for (int j = 0; j < len; j++)
        {
            if (A[j]!=first)
            {
                check=0;
                break;
            }
                      
        }
        if (1==check)
        {
            num++;  
        }
        
    }
    printf("%d",num);
    return 0;
}