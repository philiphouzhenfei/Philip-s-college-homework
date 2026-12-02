#include<stdio.h>
#include<string.h>

int main()
{
    char word[505];
    char endl;
    
    char _1[5]={'1',',','.','?','!'};
    char _2[4]={'2', 'A', 'B', 'C'};
    char _3[4]={'3','D','E','F'};
    char _4[4]={'4','G','H','I'};
    char _5[4]={'5','J','K','L'};
    char _6[4]={'6','M','N','O'};
    char _7[5]={'7','P','Q','R','S'};
    char _8[4]={'8','T','U','V'};
    char _9[5]={'9','W','X','Y','Z'};
    char _0[2]={'0',' '};

    for (size_t i = 0; ; i++)
    {
        
        scanf("%s%c",word,&endl);
        size_t len=strlen(word);
        switch (word[0]-'0')
        {
        case 0:
            printf("%c",_0[(len-1)%2]);
            break;
        case 1:
            printf("%c",_1[(len-1)%5]);
            break;
        case 2:
            printf("%c",_2[(len-1)%4]);
            break;
        case 3:
            printf("%c",_3[(len-1)%4]);
            break;
        case 4:
            printf("%c",_4[(len-1)%4]);
            break;
        case 5:
            printf("%c",_5[(len-1)%4]);
            break;
        case 6:
            printf("%c",_6[(len-1)%4]);
            break;
        case 7:
            printf("%c",_7[(len-1)%5]);
            break;
        case 8:
            printf("%c",_8[(len-1)%4]);
            break;
        case 9:
            printf("%c",_9[(len-1)%5]);
            break;
        }
        if (endl=='\n')
        {
            break;
        }
    }
    return 0;
}