#include <stdio.h>
#define MAXN 20

void CountOff( int n, int m, int out[] );

int main()
{
    int out[MAXN], n, m;
    int i;
    
    scanf("%d %d", &n, &m);
    CountOff( n, m, out );   
    for ( i = 0; i < n; i++ )
        printf("%d ", out[i]);
    printf("\n");
    
    return 0;
}

/* 你的代码将被嵌在这里 */
void CountOff(int n, int m, int out[])
{
    int visited[20] = {0};
    int outIdx = 0;
    int pos = 0;
    int cnt = 0;

    while (outIdx < n) {
        if (visited[pos] == 0) {
            cnt++;
            if (cnt == m) {
                out[pos] = outIdx + 1;   // ✅ 下标是人的位置，值是退出次序
                outIdx++;
                visited[pos] = 1;
                cnt = 0;
            }
        }
        pos = (pos + 1) % n;
    }
}