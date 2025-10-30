#include <stdio.h>

int main() {
    int n, j;

    for (n = 1; n <= 9; n++) {
        printf("--- Bang cuu chuong %d ---\n", n);
        
        for (j = 1; j <= 10; j++) {
            printf("%d x %d = %d\n", n, j, n * j);
        }
        
        printf("\n"); 
    }

    return 0;
}
