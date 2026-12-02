#include <stdio.h>

#define DAYS 7
#define GOAL 8000

int total_steps(const int s[], int n) {
    int t = 0;
    for (int i = 0; i < n; i++)
        t += s[i];
    return t;
}

int goal_days(const int s[], int n, int goal) {
    int c = 0;
    for (int i = 0; i < n; i++)
        if (s[i] >= goal)
            c++;
    return c;
}

int longest_streak(const int s[], int n, int goal) {
    int best = 0, cur = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] >= goal) {
            cur++;
            if (cur > best)
            {   
                best = cur;
            }
        } 
        else {
            if (cur > best)
            {   
                best = cur;
            }
            cur = 0;
        }
    }
    return best;
}

int median(const int s[], int n) {
    int tem[n];
    for (int i = 0; i < n; i++)
    {
        tem[i]=s[i];
    }
    
    for (int i = 0; i < n - 1; i++)
        {for (int j = 0; j < n - 1 - i; j++)
            {
                
                if (tem[j] > tem[j + 1]) 
                {
                    int t = tem[j];
                    tem[j] = tem[j + 1];
                    tem[j + 1] = t;
                }
            }
        }
    return s[n / 2];
}

int best_day(const int s[], int n) {
    int best = 0;
    for (int i = 1; i < n; i++)
    {
        if (s[i] > s[best])
        { 
            best = i;
        }
    }
    return best + 1;
}

int main(void) {
    int steps[DAYS] = {1000, 1000, 10000, 11000, 8000, 8500, 10000};
    int total = total_steps(steps, DAYS);
    double avg = (double)total / DAYS;

    printf("total : %d\n", total);
    printf("avg   : %.2f\n", avg);
    printf("goal  : %d days\n", goal_days(steps, DAYS, GOAL));
    printf("streak: %d days\n", longest_streak(steps, DAYS, GOAL));
    printf("median: %d\n", median(steps, DAYS));
    printf("best  : day %d\n", best_day(steps, DAYS));
    return 0;
}
