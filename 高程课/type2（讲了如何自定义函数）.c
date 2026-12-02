#include <stdio.h>
#include <stdlib.h>//头文件 
int add(int x,int y);
/*声明一个函数，名为add，参数的数量，类型，名字，返回值类型
*/ 
 
int main()//主函数，尽量不要做具体工作 
{
	int a,b,sum;//声明了三个变量
	//向可执行程序申请三块内存
	a=10;//整型常量10赋值给a 
	b=24;
	sum=add(a,b);
	printf("sum=%d\n",sum);
	
	system("pause");
	return 0;
}

int add(int x,int y)//定义函数体
{
	int z;
	z=x+y;
	return z;//返回add，传递给调用的
}
