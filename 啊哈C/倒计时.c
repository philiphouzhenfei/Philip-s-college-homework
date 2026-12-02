#include <stdio.h>
#include <stdlib.h>
#include <windows.h> 

int main()
{
	int i;
	i=120;
	while (i>=0)
	{
		system("cls");
		printf("%02d:%02d",i/60,i%60);
		Sleep(1000);
		i=i-1;
	}
	
	
	return 0;
}

