#include <stdio.h>
int main()
{
	double F,C;
	scanf("%lf",&F);
	F-=32;
	C=F/1.8;
	printf("%lf",C);
	return 0;
}

