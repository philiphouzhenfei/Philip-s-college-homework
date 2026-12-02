#include<stdio.h>

int strNcpy(char *dest, const char *src, int n);
int main(){
    char dest[10];
    char *src = "hello";
    int flag;
    flag = strNcpy(dest,src,6);
    printf("%d: %s\n", flag,dest);
    return 0;
}
/*  您的代码将被嵌在此处 */
int strNcpy(char *dest, const char *src, int n)
{
    int i;//lenth of src
    for (i = 0; src[i]!='\0'; i++)
    {}
    if (i+1>n)
    {
        dest[n-1]='\0';
        for (int j = 0; j < n-1; j++)
        {
            dest[j]=src[j];
        }
        return 0;        
    }
    else
    {
        for (int j = 0; j < n; j++)
        {
            dest[j]=src[j];
        }
        return 1;
    }
}