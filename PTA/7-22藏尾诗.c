#include <stdio.h>
#include <string.h>

int main()
{
    char word[128]={0};
    char out[15]={0};
    for (int i = 0; i < 4; i++)
    {
        fgets(word,33,stdin);
        size_t length=strlen(word);
        while (word[length-1]=='\n')
        {
            word[--length]='\0';
            
        }
        memcpy(out+3*i,word+length-3,3);
             
    }
    printf("%s",out);
    return 0;
}