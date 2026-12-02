#include<stdio.h>
int twotoeight(int two) {
    if (two < 0) {
        return -1;  // 负数不合法
    }

    int result = 0;
    int base = 1;   // 当前位的权值：1, 2, 4, 8, ...

    for (int i = 0; i < 8; i++) {
        int bit = two % 10;
        if (bit != 0 && bit != 1) {
            return -1;  // 出现了 0/1 以外的数字
        }
        result += bit * base;
        base *= 2;
        two /= 10;
    }

    // 如果 8 位取完后还有剩余，说明超过 8 位
    if (two != 0) {
        return -1;
    }

    return result;
}

int main(){
    int a,b,c,d,temp;
    scanf("%8d%8d%8d%8d",&a,&b,&c,&d);
    a=twotoeight(a);
    b=twotoeight(b);
    c=twotoeight(c);
    d=twotoeight(d);
    printf("%d.%d.%d.%d",a,b,c,d);  
}