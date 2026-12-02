#include <stdio.h>
#include <stdlib.h>

int main()
{
	int i=1,a,c;
	scanf("%d",&a);
	while(i<=a)
	{
		c=1;
		while(c<=i)
		{
			printf("%d",i);
			c+=1;
		}
		printf("\n");
		i+=1;
	}
	system("pause");
	return 0;
}

