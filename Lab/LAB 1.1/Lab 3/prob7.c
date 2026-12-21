//Take a series of numbers , and print reverse form


#include <stdio.h>

int main() {
    int numbers[100],n,i;
    printf("numbers? ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    printf("Numbers in reverse order:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", numbers[i]);
    }

    printf("\n");
    return 0;
}
