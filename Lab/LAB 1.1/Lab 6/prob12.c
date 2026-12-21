#include <stdio.h>
int main(){
    int n;
    printf("Input the number of elements to store in the array : ");
    scanf("%d", &n);
    int arr[n];
    int *ptr = arr;
    printf("Input %d number of elements in the array : ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }
    printf("The elements of the array in reverse order are:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    return 0;
}
