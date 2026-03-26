#include <stdio.h>

int main() {
    int score;
    char grade;

    
    printf("Enter your score (0 - 100): ");
    scanf("%d", &score);

    
    grade = (score >= 90) ? 'A' :
            (score >= 79) ? 'B' :
            (score >= 60) ? 'C' :
            (score >= 33) ? 'D' : 'F';

    printf("Grade: %c\n", grade);

    
    switch (grade) {
        case 'A':
            printf("Excellent work!\n");
            break;
        case 'B':
            printf("Well done\n");
            break;
        case 'C':
            printf("Good job\n");
            break;
        case 'D':
            printf("You passed, but you could do better\n");
            break;
        case 'F':
            printf("Sorry, you failed\n");
            break;
        default:
            printf("Invalid grade\n");
    }

    
    if (grade == 'F') {
        printf("Please try again next time\n");
    } else {
        printf("Congratulations! You are eligible for the next level\n");
    }

    return 0;
}

