#include <stdio.h>

/* 删除购物车 items[0..*n-1] 中所有编号为 id 的商品，
   后面的商品依次前移，*n 更新为剩下的商品个数 */
void remove_item(int *items, int *n, int id) {
    int *end = items + *n;
    for (int *p = items; p < end; p++) {
        if (*p == id) 
        {
            for (int *q = p; q < end - 1; q++)
                {*q = *(q + 1);}
            (*n)--;
            p--;
            end--;
            
        }
    }
}

void print_cart(const int *items, int n) {
    printf("%d items:", n);
    for (const int *p = items; p < items + n; p++)
    {
        printf(" %d", *p);
    }
    printf("\n");
}

int main(void) {
    int cart[4] = {8,8,3,8};
    int n = 4;
    remove_item(cart, &n, 8);
    print_cart(cart, n);
    return 0;
}
