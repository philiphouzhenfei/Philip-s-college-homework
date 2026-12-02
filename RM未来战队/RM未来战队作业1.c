#include <stdio.h>
#include <stdlib.h>
int main()
{
	long long a,b,c;/*也是见识到传说中的“十年oi一场空，不开longlong见祖宗”*/ 
	a=21474836747;
	b=1;
	c=a+b; 
	printf("%lld",c);/*原来这玩意要用“%lld”*/
	return 0;
}

