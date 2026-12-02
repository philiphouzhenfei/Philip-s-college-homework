#include <stdio.h>

int sum_of(const int a[], int n);
int mean_of(const int a[], int n);
int count_at_least(const int a[], int n, int goal);
void find_best(const int a[], int n) ;

int main(void) {
    int steps[7] = {8200, 6500, 10300, 7400, 12000, 5900, 9800};
    printf("total: %d\n", sum_of(steps, 7));
    printf("mean : %.2f\n", mean_of(steps, 7));
    
    printf("best :");
    find_best(steps, 7);

    printf("days >= 8000: %d\n", count_at_least(steps, 7 ,8000));
    return 0;
}

int sum_of(const int a[], int n) {
    int s = 0;
    for (int i = 0; i < n; i++)
        s += a[i];
    return s;
}

int mean_of(const int a[], int n) {
    return sum_of(a, n) / n;
}

int count_at_least(const int a[], int n, int goal) {
    int c = 0;
    for (int i = 0; i < n; i++)
        if (a[i] >= goal)
            c++;
    return c;
}

/* 求 a[0..n-1] 中的最大值，n >= 1 */
void find_best(const int a[], int n) {
    int best = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] > best)
           { best = a[i];}
    }
    printf("%d\n",best);
}
