#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[100];
    scanf("%s", s);
    int len = strlen(s);
    for (size_t i = 0; i < len;)
    {
        if (isdigit(s[i]) || s[i] == '.')
        {
            while (i < len && (isdigit(s[i]) || s[i] == '.'))
            {
                putchar(s[i]);
                i++;
            }
            putchar('\n');
        }
        else if (s[i] == '+' || s[i] == '-')
        {
            if (i == 0 || s[i - 1] == '+' || s[i - 1] == '-' || s[i - 1] == '*' || s[i - 1] == '/' || s[i - 1] == '(')
            {
                putchar(s[i]);
                i++;
            }else
            {
                putchar(s[i]);
                i++;
                putchar('\n');
            }
            
        }
        else
        {
            putchar(s[i]);
            putchar('\n');
            i++;
        }
    }

    return 0;
}