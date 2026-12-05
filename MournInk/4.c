#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char S[11]={0};
    scanf("%s",S);
    char T[1005]={0};
    scanf("%s",T);
    int len=strlen(T);
    for (int i = 0; i < len; i++)
    {
        if (!isdigit(T[i])==0)
        {
            int temp=T[i]-'0';
            T[i]=S[temp];
        }        
    }
    printf("%s",T);
    return 0;
}