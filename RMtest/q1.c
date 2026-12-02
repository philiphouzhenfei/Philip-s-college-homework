#include <stdio.h>

/* part 占 total 的百分比，向下取整。0 <= part <= total，1 <= total <= 1000000 */
int percent(int part, int total) {
    return 100*part / total ;
}

/* 判断闰年。能被 4 整除但不能被 100 整除，或者能被 400 整除，就是闰年 */
int is_leap(int year) {
    return (year % 4 == 0 && year % 100 != 0)|| year % 400 == 0 ;
}

/* balance >= price 时返回 1，否则返回 0。balance 可能是负数（欠费） */
int can_afford(int balance,int price) {
    return balance >= price;
}

int main(void) {
    printf("%d %d %d\n", percent(0, 4), percent(4, 4), percent(1,7));
    printf("%d %d %d\n", is_leap(2024), is_leap(2023), is_leap(1900));
    printf("%d %d\n", can_afford(100, 30), can_afford(-1, 30));
    return 0;
}
