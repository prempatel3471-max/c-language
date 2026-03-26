#include <stdio.h>

int main() {
    int choice;
    float a, b, result;

    printf("Simple Calculator\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");

    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter first numbers: ");
    scanf("%f", &a);
    
     printf("Enter second numbers: ");
    scanf("%f", &b);

    switch (choice) {
        case 1:
            result = a + b;
            printf("Result = %.2f", result);
            break;

        case 2:
            result = a - b;
            printf("Result = %.2f", result);
            break;

        case 3:
            result = a * b;
            printf("Result = %.2f", result);
            break;

        case 4:
            if (b != 0) {
                result = a / b;
                printf("Result = %.2f", result);
            } else {
                printf("Division by zero is not allowed");
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}





