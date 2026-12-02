#include <stdio.h>
#include <string.h>
#define MAXLENGTH 100
int isPalindrome(const char* str, char* pch);
int main(){
    char str[MAXLENGTH],mid;
    scanf("%s",str);
    if(isPalindrome(str, &mid))
        printf("是回文！中间字符是%c\n",mid);
    else
        printf("不是回文！中间字符是%c\n",mid);
    return 0;
}
int isPalindrome(const char* str, char* pch)
{
    int n=0;
    while(str[n]!='\0')
    {
        n++;
    }
    //str[n]=\0,所以最后一个字符是a[n-1]
    if (n%2==0)
    {
        *pch=str[n/2-1];
    }
    else
    {
        *pch=str[n/2];
    }
    
    
    for (int i = 0; i <=(n/2); i++)
    {
        if(str[i]!=str[n-i-1])
        {
            return 0;
        }
    }
    return 1;
}