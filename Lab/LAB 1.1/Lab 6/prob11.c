#include <stdio.h>
int main(){
    int n;
    printf("Input the number of elements to store in the array : ");
    scanf("%d", &n);
    int arr[n];
    int *ptr = arr;
    printf("Input %d number of elements in the array : ", n);
    for (int i=0 ; i<n ; i++ ){
        scanf("%d", ptr + i);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++){
            if (*(ptr + j) > *(ptr + j + 1)){
                int temp = *(ptr + j);
                *(ptr + j) = *(ptr + j + 1);
                *(ptr + j + 1) = temp;
            }
        }
    }
    printf("The elements in the array after sorting :\n");
    for (int i = 0; i < n; i++){
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    return 0;
}
