#include <stdio.h>
#include <string.h>
#include <ctype.h>
long long Powerfunction(int a, int b); // 求幂
void turn10to26(int ten);              // 十进制到26(A->Z)

int main()
{
    while (1)
    {
        char exc[10] = {0};
        scanf("%s", exc);

        if (exc[0] == '#')
        {
            break;
        }
        if (isdigit(exc[0]) != 0) // 输入数字
        {
            int sum = 0, len = strlen(exc);
            for (int i = len - 1; i >= 0; i--)
            {
                sum += (exc[i] - '0') * Powerfunction(10, len - 1 - i);
            }
            turn10to26(sum);
        }
        else
        {
            int sum = 0, len = strlen(exc);
            for (int i = 0; i < len; i++)
            {
                sum += (exc[i] - 'A' + 1) * Powerfunction(26, (len - 1 - i));
            }
            printf("%d\n", sum);
        }
    }
    return 0;
}

long long Powerfunction(int a, int b) // 求幂
{
    if (a == 0)
    {
        return 0;
    }
    else
    {
        if (b == 0)
        {
            return 1;
        }
    }

    long long power = 1;
    for (int i = 1; i <= b; i++)
    {
        power *= a;
    }
    return power;
}
void turn10to26(int ten)
{
    char AZ[9] = {0};
    int i = 0;
    do
    {
        AZ[i] = (ten - 1) % 26 + 'A';
        i++;
        ten = (ten - 1) / 26;
    } while (ten > 0);
    int AZlen = strlen(AZ);
    for (int i = AZlen - 1; i >= 0; i--)
    {
        putchar(AZ[i]);
    }
    putchar('\n');
}