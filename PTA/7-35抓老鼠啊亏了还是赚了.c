#include <stdio.h>
int main()
{

    int no = 0, yes = 0;
    int death, salary = 0, cheese = 0;
    char man[100] = {0}, mice[100] = {0};
    scanf("%s", man);
    for (size_t i = 0; man[i] != '$'; i++)
    {
        if (no < 0)
        {
            no = 0;
        }
        if (yes < 0)
        {
            yes = 0;
        }

        if (yes > 0 || (no == 0))
        {
            yes--;
            if (man[i] == 'T')
            {
                mice[i] = 'D';
                no = 2;
            }
            if (man[i] == 'C')
            {
                mice[i] = '!';
                yes = 2;
            }
            if (man[i] == 'X')
            {
                mice[i] = 'U';
                no = 1;
            }
        }
        else
        {
            mice[i] = '-';
            no--;
        }
    }
    printf("%s\n", mice);
    for (size_t i = 0; man[i] != '$'; i++)
    {
        if (mice[i] == 'D')
        {
            salary += 7;
        }
        else
        {
            if (mice[i] == '!')
            {
                salary -= 3;
            }
        }
    }
    printf("%d", salary);

    return 0;
}