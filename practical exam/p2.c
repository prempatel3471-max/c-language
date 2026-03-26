#include<stdio.h>

void Divide(int i) {
    if (i % 3 == 0 && i % 5 == 0)
        printf("Divisible by both 3 and 5\n");
    else
        printf("Not divisible by both 3 and 5\n");
}

int main() {
    int i;

    printf("Enter a number: ");
    scanf("%d", &i);

    Divide(i);

    return 0;
}
