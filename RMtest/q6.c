#include <stdio.h>
int is_leap(int year) {
    return (year % 4 == 0 && year % 100 != 0)|| year % 400 == 0 ;
}
/* y-m-d 是真实存在的日期，并且 1900 <= y <= 2100 时返回 1，否则返回 0 */
int is_valid_date(int y, int m, int d) {
    int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    if(y<1900||y>=2100)
    {
        return 0;
    }
    if (m<=0||m>12)
    {
        return 0;
    }
    if (is_leap(y)==1)
    {
        int day[12]={31,29,31,30,31,30,31,31,30,31,30,31};
        if (d>=day[m-1]||day<=0)
        {
            return 0;
        }
    }else
    {
        int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        if (d>=day[m-1])
        {
            return 0;
        }
    }
    
    

    return 1;
}



/* 返回日期 2 减去日期 1 的天数，可以是负数。调用者保证两个日期都合法 */
int days_between(int y1, int m1, int d1, int y2, int m2, int d2) {
    int deltday=0;
    for (int i = y1; i < y2; i++)
    {
        if (is_leap(i)==1)
        {
            deltday+=366;
        }
        else
        {
            deltday+=365;
        }
    }
    
    if (is_leap(y1)==1)
    {
        int day[12]={31,29,31,30,31,30,31,31,30,31,30,31};
        for (int i = 0; i < m1-1; i++)
        {
            deltday-=day[i];
        }
    }
    else{
        int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        for (int i = 0; i < m1-1; i++)
        {
            deltday-=day[i];
        }
    }
    
    deltday-=d1;

    if (is_leap(y2)==1)
    {
        int day[12]={31,29,31,30,31,30,31,31,30,31,30,31};
        for (int i = 0; i < m2-1; i++)
        {
            deltday+=day[i];
        }
    }
    else{
        int day[12]={31,28,31,30,31,30,31,31,30,31,30,31};
        for (int i = 0; i < m2-1; i++)
        {
            deltday+=day[i];
        }
    }
    deltday+=d2-1;
    return deltday;
}

/* 日期 1 借书、日期 2 还书时的罚款，单位是分。
   任一日期不合法，或者日期 2 早于日期 1 时，返回 -1 */
int overdue_fine(int y1, int m1, int d1, int y2, int m2, int d2, int price) {
    if (is_valid_date(y1,m1,d1)==0||is_valid_date(y2,m2,d2)==0)
    {
        return -1;
    }
    if (y1>y2)
    {
        return -1;
    }
    if (y1==y2&&m1>m2)
    {
        return -1;
    }
    if (y1==y2&&m1==m2&&d1>d2)
    {
        return -1;
    }  
    if (days_between( y1,  m1,  d1,  y2,  m2,  d2  ) <=30)
    {
        return 0;
    }else
    {
        if (days_between( y1,  m1,  d1,  y2,  m2,  d2 )*10<=price)
        {
            return days_between( y1,  m1,  d1,  y2,  m2,  d2 )*10;
        }
        else
        {
            return price;
        }
        
        
        
    }
    
    
}

int main(void) {
    printf("%d\n", overdue_fine(2024, 1, 1, 2023, 1, 1, 5000));   
    return 0;
}
