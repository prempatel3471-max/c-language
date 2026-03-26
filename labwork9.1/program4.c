#include <stdio.h>

int main() {
    int n;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    /* If N is even, make it odd */
    if (n % 2 == 0) {
        n--;
    }

    while (n >= 1) {
        printf("%d\n", n);
        n -= 2;
    }

    return 0;
}

