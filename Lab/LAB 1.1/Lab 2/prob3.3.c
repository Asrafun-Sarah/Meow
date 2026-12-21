#include <stdio.h>

int main() {
    int n = 5;
    for (int i = 1; i <= n; i++) {
        for (int s = i; s < n; s++)
            printf("  ");
        for (int j = 1; j <= 2 * i - 1; j++)
            printf("%c ", 'A' + j - 1);
        printf("\n");
    }
    return 0;
}
