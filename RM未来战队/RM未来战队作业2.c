#include <stdio.h>

int main ()
{
    //定义基本量
    double x=0.0;
    double v=0.0;
    int a=1;
    double t=0.0;
    double dt=0.00000001;
    //定义仿真计算数
    double deltat=0.0;//计数器
    
    /*自定义仿真精度
    printf("Please enter the desired simulation accuracy. Note: It must be within double precision.")
    scanf("%lf",&dt);*/
    while (t<=15)
    {
        if(x>=10&&a>0)
        {
            a=-1;
        }//反向减速

        if (v<=0&&a<0)
        {
            printf("x=%f | t=%.10f|had been stopped",x,t);
            break;
        }//跳出循环，输出最后一次
        
        if (deltat<=1)
        {
            x=v*dt+0.5*a*dt*dt+x;
            deltat=dt+deltat;
            t=t+dt;
            v=v+a*dt;
        }//计算位移
        else
        {
            printf("t=%1.0f  x=%f  v=%f  a=%d  \n", t, x, v, a);
            deltat=deltat-1;
        }//每秒仿真一次，并清空计数器。
        
    }
    return 0;
}