#include<stdio.h>
#include<string.h>
int main()
{
    char word[100];
    for (size_t i = 0; ; i++)
    {
        scanf("%s",word);
        size_t len=strlen(word);
        if (word[len-1]!='.')
        {
            if (i>=1)
            {
                printf(" ");
            }
            printf("%d",len);
        }else
        {
            if (word[0]=='.')
            {
                break;
            }
            
            if (i>=1)
            {
                printf(" ");
            }
            printf("%d",len-1);
            break;
        }
    }
    return 0;
}