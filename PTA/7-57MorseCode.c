#include <stdio.h>
int main()
{
    int n;
    scanf("%d", n);
    for (int i = 0; i < n; i++)
    {
        char a;
        a = getchar();
        if (a == '.' || a == '-')
        {
            char morse[10] = {a, '\0'};
            for (int i = 1;; i++)
            {
                if ((morse[i] = getchar()) == '\n')
                {
                    /* code */
                    break;
                }
            }
        }
        else
        {
            if (a >= 'A' || a <= 'Z')
            {
                /* code */
            }
        }
    }
}