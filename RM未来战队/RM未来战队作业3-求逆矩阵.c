//求逆矩阵
/*If Chinese output is garbled, 
re-save this .c file in VS Code with the “Simplified Chinese (GB18030)” encoding 
so that the .exe outputs correct Chinese characters when run.*/
#include<stdio.h>

typedef struct {
    double data[3][3];
} Matrix;
/* 定义了一种名叫Matrix的结构体，结构体里面只有一个变量，这个变量是一个3*3的数组*/
void printMatrix(Matrix m);//定义了一个函数用来打印矩阵
Matrix Matadj(Matrix b);//定义了一个函数，用来求伴随矩阵
double Det(Matrix c);//定义了一个函数，用来计算行列式
Matrix matinv(Matrix a);//定义了一个函数，用来进行矩阵求逆
Matrix matmul(Matrix a,Matrix b);//定义了一个用来计算矩阵相乘。名字是matrix multiplication的缩写。

int main()
{
    Matrix A={{{1.0,2.0,3.0},{0.0,1.0,4.0},{5.0,6.0,0.0}}};
    double detA=Det(A);
    if (detA!=0)
    {
        Matrix B=matinv(A);
        printf("逆矩阵\n");
        printMatrix(B);
        printf("\n矩阵和逆矩阵相乘的结果:\n");
        Matrix C=matmul(A,B);
        printMatrix(C);
        printf("If Chinese output is garbled,\nre-save this .c file in VSCode with the “Simplified Chinese (GB18030)” encoding\n so that the .exe outputs correct Chinese characters when run.");
    }
    else
    {
        printf("矩阵不可求逆");
    }

    return 0;
}

/// @brief 用来打印矩阵
/// @param m 要打印的矩阵
void printMatrix(Matrix m)
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%f ",m.data[i][j]);
        }
        printf("\n");
    }
}

/// @brief 求伴随矩阵
/// @param b 被求的 
/// @return 伴随矩阵
Matrix Matadj(Matrix b)
{
    Matrix adj;
    adj.data[0][0]=b.data[1][1]*b.data[2][2]-b.data[1][2]*b.data[2][1];//�6�7ei-fh
    adj.data[0][1]=b.data[0][2]*b.data[2][1]-b.data[0][1]*b.data[2][2];//ch-bi
    adj.data[0][2]=b.data[0][1]*b.data[1][2]-b.data[0][2]*b.data[1][1];//bf-ce
    adj.data[1][0]=b.data[1][2]*b.data[2][0]-b.data[1][0]*b.data[2][2];//fg-di
    adj.data[1][1]=b.data[0][0]*b.data[2][2]-b.data[0][2]*b.data[2][0];//ai-cg
    adj.data[1][2]=b.data[0][2]*b.data[1][0]-b.data[0][0]*b.data[1][2];//cd-af
    adj.data[2][0]=b.data[1][0]*b.data[2][1]-b.data[1][1]*b.data[2][0];//dh-eg
    adj.data[2][1]=b.data[0][1]*b.data[2][0]-b.data[0][0]*b.data[2][1];//bg-ah
    adj.data[2][2]=b.data[0][0]*b.data[1][1]-b.data[0][1]*b.data[1][0];//ae-bd
    /*a[0][0],b[0][1],c[0][2]
      d[1][0],e[1][1],f[1][2]
      g[2][0],h[2][1],i[2][2]
    */
   return adj;
}


/// @brief 用来计算行列式
/// @param c 被计算的3*3矩阵
/// @return 行列式的值
double Det(Matrix c)
{
    double det;
    Matrix adjc=Matadj(c);
    det=c.data[0][0]*adjc.data[0][0]+c.data[0][1]*adjc.data[1][0]+c.data[0][2]*adjc.data[2][0];
    return det;
}

/// @brief 用来进行矩阵求逆
/// @param a 被求逆的矩阵
/// @return 得到的逆矩阵
Matrix matinv(Matrix a)
{
    double deta=Det(a);
    Matrix adja=Matadj(a);
    Matrix inv;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            inv.data[i][j]=(1/deta)*adja.data[i][j];
        }        
    }
    return inv;    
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