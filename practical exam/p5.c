#include <stdio.h>

int main() {
    int i, j, k;

    
    for (i = 10; i >= 6; i--) {
        
        
        for (j = 10; j > i; j--) {
            printf("  "); 
        }

       
        for (k = i; k >= 6; k--) {
            printf("%d ", k);
        }

      
        printf("\n");
    }

    return 0;
}
