#include <stdio.h>

int main() {
    int i, j;

    // First row (1 to 9)
    for (i = 1; i <= 9; i++) {
        printf("%d ", i);
    }
    printf("\n");

    // Remaining pattern
    for (i = 2; i <= 5; i++) {
        for (j = 1; j <= 9; j++) {
            if (i == j || j == 10 - i)
                printf("%d ", j);
            else
                printf("  ");
        }
        printf("\n");
    }

    return 0;
}