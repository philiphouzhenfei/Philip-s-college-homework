#include <stdio.h>
#include <string.h>
void turnnum(char plus[], int add[], char cha[], int n);
void largeadd(int a1[], int l1, int a2[], int l2, int res[], int n);
int main()
{
    char character[31] = {0};
    scanf("%s", character);
    int N = strlen(character); // 得到N进制
    int add1[105] = {0}, add2[105] = {0};
    char plus1[105] = {0}, plus2[105] = {0}, sum[105] = {0};
    scanf("%s", plus1);
    scanf("%s", plus2);
    turnnum(plus1, add1, character, N);
    turnnum(plus2, add2, character, N);
    int ResInNum[105] = {0};
    int ResInChar[105];
    largeadd(add1, strlen(plus1), add2, strlen(plus2), ResInNum, N);
    if (ResInNum[0] == 0)
    {
        for (size_t i = 1; i <= (strlen(plus1) > strlen(plus2) ? strlen(plus1) : strlen(plus2)); i++)
        {
            printf("%c", character[ResInNum[i]]);
        }
    }
    else
    {
        for (size_t i = 0; i <= (strlen(plus1) > strlen(plus2) ? strlen(plus1) : strlen(plus2)); i++)
        {
            printf("%c", character[ResInNum[i]]);
        }
    }
    return 0;
}
void turnnum(char plus[], int add[], char cha[], int n)
{
    for (size_t i = 0; i < strlen(plus); i++)
    {
        for (size_t j = 0; j < n; j++)
        {
            if (cha[j] == plus[i])
            {
                add[i] = j;
                break;
            }
        }
    }
}

void largeadd(int a1[], int l1, int a2[], int l2, int res[], int n)
{
    int l = (l1 > l2 ? l1 : l2);

    for (int i = l; i >= 0; i -= 1)
    {
        int da = (l1 + i - 1 - l >= 0) ? a1[l1 + i - 1 - l] : 0;
        int db = (l2 + i - 1 - l >= 0) ? a2[l2 + i - 1 - l] : 0;
        res[i] += (da + db);
        if (res[i] >= n)
        {
            res[i] = res[i] % n;
            res[i - 1] += 1;
        }
    }
}