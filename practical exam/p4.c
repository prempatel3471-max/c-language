#include <stdio.h>

int main() {
    char str[200];
    int i;

    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);

    printf("Consonant counts:\n");

    for (char ch = 'a'; ch <= 'z'; ch++) {
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
            continue;

        int count = 0;

        for (i = 0; str[i] != '\0'; i++) {
            if (str[i] == ch || str[i] == ch - 32) { // lowercase or uppercase
                count++;
            }
        }

        if (count > 0) {
            printf("%c : %d\n", ch, count);
        }
    }

    return 0;
}
