#include <stdio.h>

int getTreasure(int *pBucket, int x, int y);

int main(){
    int bucket,total;
    bucket = total = 0;
    scanf("%d",&total);
    for (int i=0; i<total; i++) {
        int x,y;
        x = y = 0;
        scanf("%d%d", &x, &y);
        int flag = getTreasure(&bucket, x, y);
        printf("[%d]:%d\n", flag, bucket);
    }
}
/**
 你的代码将被嵌到这个位置（当然，会删除此前和此后一行的注释）
**/
int getTreasure(int *pBucket, int x, int y)
{
    if(x%2==1&&y%2==1)
    {
        *pBucket+=*pBucket/3;
        return 1;
    }
    else if(x%2==0&&y%2==0)
    {
        *pBucket+=5;
        return 1;
    }
    else
    {
        return 0;
    }
}