#include <stdio.h>
#include<conio.h>

int main() {
    int i,j,s, n = 5;

    for ( i = 1; i <= n; i++) {
       for ( s = 1; s <= n - i; s++) {
            printf("  ");
        }
         for ( j = n - i + 1; j <= n; j++) {
            printf("%d ", j);
        }
         for ( j = n - 1; j >= n - i + 1; j--) {
            printf("%d ", j);
        }
		 printf("\n");
    }

    return 0;
}

