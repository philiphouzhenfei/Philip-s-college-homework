#include <stdio.h>
/// @brief for how many numbers this year have
/// @param a a year with  four words
/// @return how many numbers this year have
int hmn(int a);

int main()
{
    int birth, n;
    scanf("%d %d", &birth, &n);
    for (size_t i = birth;; i++)
    {
        if (hmn(i) == n)
        {
            printf("%d %04d", i - birth, i);
            break;
        }
    }
}
int hmn(int a)
{
    int count = 0;
    int num[10] = {0};
    for (size_t i = 0; i < 4; i++)
    {
        num[a % 10]++;
        a /= 10;
    }
    for (size_t i = 0; i < 10; i++)
    {
        if (num[i] > 0)
        {
            count++;
        }
    }
    return count;
}