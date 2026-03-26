#include <stdio.h>

int main() {
    int a[3] = {1, 2, 3}, b[3] = {4, 5, 6}, sum[3];
    int *p1 = a, *p2 = b, *ps = sum;
    int i;  // declare here

    for(i = 0; i < 3; i++) {
        *(ps + i) = *(p1 + i) + *(p2 + i);
        printf("%d ", *(ps + i));
    }

    return 0;
}
