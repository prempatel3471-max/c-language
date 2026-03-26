#include <stdio.h>

int main() {
    int i = 2, N;

    printf("Enter the value of N: ");
    scanf("%d", &N);

    do {
        printf("%d\n", i);
        i = i + 2;
    } while (i <= N);

    return 0;
}

