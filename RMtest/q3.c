#include <stdio.h>

/*
 * ranks[i] 是 scores[i] 的名次，分数高的名次靠前。
 * 分数相同的名次相同，后面的名次顺延（98、95、95、90 的名次是 1、2、2、4）。
 * 不能修改 scores。1 <= n <= 100，0 <= scores[i] <= 100。
 */
void rank_scores(const int scores[], int n, int ranks[]) {
    int t[n];
    for (int i = 0; i < n; i++)
    {
        ranks[i]=0;
    }
    
    for (int i = 0; i < n; i++)
    {
        if (scores[i]>100||scores[i]<0)
        {
            printf("你开了?,那还考个蛋,给你了,");
            goto pg;
        }
        
        t[i]=scores[i];
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n-i-1; j++)
        {
            if(t[j]>t[j+1])
            {
                int temp;
                temp=t[j];
                t[j]=t[j+1];
                t[j+1]=temp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (scores[i]==t[j])
            {
                ranks[i]=n-j;
            }            
        }        
    }
    pg:{printf("hh");}
}

int main(void) {
    int scores[6] = {88, 95, 70, 95, 88, 60};
    int ranks[6];
    rank_scores(scores, 6, ranks);
    for (int i = 0; i < 6; i++)
        printf("%d ", ranks[i]);
    printf("\n");          /* 期望输出：3 1 5 1 3 6 */


    int test1[1]={1};
    int for1[1];
    rank_scores(test1, 1, for1);
    for (int i = 0; i < 1; i++)
        printf("%d ", for1[i]);
    printf("\n");


    int test2[3]={1,1,1};
    int for2[3];
    rank_scores(test2, 3, for2);
    for (int i = 0; i < 3; i++)
        printf("%d ", for2[i]);
    printf("\n");

    int test3[3]={1,1,101};
    int for3[3];
    rank_scores(test3, 3, for3);
    for (int i = 0; i < 3; i++)
        printf("%d ", for3[i]);
    printf("\n");
    return 0;
}
