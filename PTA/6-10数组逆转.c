#include <stdio.h>
void reverse(int *array, int size);
int main()
{
    int n;
    scanf("%d", &n);
    int array[n];
    for(int i=0; i<n; i++) scanf("%d", array+i);
    reverse(array, n);
    for(int i=0; i<n-1; i++) printf("%d ", array[i]);
    printf("%d", array[n-1]);
    return 0;
}
/* 你提交的代码将被嵌到这里 */
void reverse(int *array, int size)
{
    if (size%2==0)
    {
        for (int i = 0; i < (size/2); i++)
        {
            int temp=array[i];
            array[i]=array[size-i-1];
            array[size-1-i]=temp;
        }        
    }
    else
    {
        for (int i = 0; i <= (size/2); i++)
        {
            int temp=array[i];
            array[i]=array[size-i-1];
            array[size-1-i]=temp;
        } 
    }    
}