#include <stdio.h>

// User Defined Functions
float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

float divide(float a, float b) {
    if (b == 0) {
        printf("Error! Division by zero is not allowed.\n");
        return 0;
    }
    return a / b;
}

int modulus(int a, int b) {
    if (b == 0) {
        printf("Error! Modulus by zero is not allowed.\n");
        return 0;
    }
    return a % b;
}

int main() {
    int choice;
    float num1, num2;

    while (1) {  // Infinite loop
        printf("\n===== Calculator Menu =====\n");
        printf("Press 1 for +\n");
        printf("Press 2 for -\n");
        printf("Press 3 for *\n");
        printf("Press 4 for /\n");
        printf("Press 5 for %%\n");
        printf("Press 0 for Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Exiting program...\n");
            break; // Exit loop
        }

        printf("Enter two numbers: ");
        scanf("%f %f", &num1, &num2);

        switch (choice) {
            case 1:
                printf("Result = %.2f\n", add(num1, num2));
                break;

            case 2:
                printf("Result = %.2f\n", subtract(num1, num2));
                break;

            case 3:
                printf("Result = %.2f\n", multiply(num1, num2));
                break;

            case 4:
                printf("Result = %.2f\n", divide(num1, num2));
                break;

            case 5:
                printf("Result = %d\n", modulus((int)num1, (int)num2));
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
