#include <stdio.h>

int main()
{
	int i,a,b;
		for (a=1;a<=5 ; a++)
		{
			for (  b = 1; b <=5-a; b++)
			{
				printf(" ");
			}
			for (  b = 1; b <=2*a-1; b++)
			{
				printf("*");
			}
			printf("\n");
		}
		for ( a = 6; a < 10; a++)
		{
			for (b=1; b <= a-5; b++)
			{
				printf(" ");
			}
			for (b=1;b<=19-2*a;b++)
			{
				printf("*");
			}
			printf("\n");
		}
	return 0;
}

