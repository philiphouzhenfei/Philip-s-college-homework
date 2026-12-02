//计算矩阵乘法
#include<stdio.h>

typedef struct {
    int data[3][3];
} Matrix;
/* 定义了一种名叫Matrix的结构体，结构体里面只有一个变量，这个变量是一个3*3的数组
由于第一题是乘法，不需要用到小数 */

void printMatrix(Matrix m);//定义了一个函数用来打印矩阵
Matrix matmul(Matrix a,Matrix b);//定义了一个用来计算矩阵相乘。名字是matrix multiplication的缩写。

int main()
{
    Matrix A={{{1,2,3},{0,1,4},{5,6,0}}};
    Matrix B={{{2,0,1},{1,3,0},{0,2,1}}};//题目中给出的A、B两个矩阵
    Matrix C=matmul(A,B);
    printMatrix(C);
    return 0;
}

/// @brief 用来计算矩阵相乘
/// @param a 矩阵1
/// @param b 矩阵2
/// @return 计算完成后的新矩阵
Matrix matmul(Matrix a,Matrix b)
{
    Matrix product;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            product.data[i][j]=0;
            for (int k = 0; k < 3; k++)
            {
                product.data[i][j]+=a.data[i][k]*b.data[k][j];
            }            
        }        
    }
    return product; 
}
/// @brief 用来打印矩阵
/// @param m 要打印的矩阵
void printMatrix(Matrix m)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%5d ",m.data[i][j]);
        }
        printf("\n");
    }
}
