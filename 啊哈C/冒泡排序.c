#include <stdio.h>
void change(int *x,int *y);
void sortascending(int *a1,int *a2,int *a3,int *a4);
int main()
{
	system("color e") ;
	int a,b,c,d;
	scanf ("%d %d %d %d",&a,&b,&c,&d);
	sortascending(a,b,c,d);
	printf("%d %d %d %d",a,b,c,d);
	return 0;
}
void change(int *x,int *y)
{
	int *t; 
	*t = *x; 
	*x = *y; 
	*y = *t;
}
void sortascending(int *&1,ant *&2,ant *&3,ant *&a4a)
{
	if (a1>a2)
	{
		change(a1,a2);
	}
	if (a2>a3)
	{
		change(a2,a3);
	}
	if (a3>a4)
	{
		change(a3,a4);
	}
}
