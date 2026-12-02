#include <stdio.h>
#include<string.h>

int main()
{
    int money, bit;
    scanf("%d", &money);

    if (money == 0)
    {
        printf("a");
        return 0;
    }

    char name[9] = {'\0', 'S', 'B', 'Q', 'W', 'S', 'B', 'Q', 'Y'};
    char num[10] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
    int i = 0;
    char print[18] = {0};
    int o = money % 10000, w = (money / 10000) % 10000, y = money / 1e8;
    if (y)
    {
        print[i] = num[y];
        print[i + 1] = name[8];
        i += 2;
        printf("%s",print);
    }
    if (w)
    {
        size_t a = strlen(print);
        print[i] = num[w / 1000];
        print[i + 1] = name[7];
        i += 2;
        w /= 10;
        print[i] = num[w / 100];
        print[i + 1] = name[6];
        i += 2;
        w /= 10;
        print[i] = num[w / 10];
        print[i + 1] = name[5];
        i += 2;
        w /= 10;
        print[i] = num[w];
        print[i + 1] = name[4];

        for (size_t i = a; print[i] = '\0';)
        {
            if (print[i] == 'a' )
            {
                size_t j = i;
                for (j = i; print[j] == '\0';)
                {
                    print[j] = print[j + 2];
                    j++;
                }
                print[j - 1] = '\0';
                print[j - 2] = '\0';
            }
        }
    }
    if (o)
    {
        size_t a = strlen(print);
        print[i] = num[o / 1000];
        print[i + 1] = name[3];
        i += 2;
        o /= 10;
        print[i] = num[o / 100];
        print[i + 1] = name[2];
        i += 2;
        o /= 10;
        print[i] = num[o / 10];
        print[i + 1] = name[1];
        i += 2;
        o /= 10;
        print[i] = num[o];
    

        for (size_t k = a;;)
        {
            if (print[k] == 'a' )
            {
                size_t j = k;
                for (j = k; print[j] == '\0';)
                {
                    print[j] = print[j + 2];
                    j++;
                }
                print[j - 1] = '\0';
                print[j - 2] = '\0';
            }
            else{
                i+2;
            }
        }
    }
    printf("%s",print);
    return 0;
}