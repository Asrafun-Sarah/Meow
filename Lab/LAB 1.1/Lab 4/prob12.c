//12. Write a program in C to delete an element at a desired position from an array.
#include<stdio.h>
int main(){
    int n;
    printf("Input the size of array : ");
    scanf("%d",&n);
    int arr[n];
    //Taking input
    printf("Input %d elements in the array in ascending order:",n);
    for(int i=0 ; i<n ; i++ ){
        scanf("%d",&arr[i]);
    }
    int pos;
    printf("Input the Position \nwhere to delete :");
    scanf("%d",&pos);
    //New output
    printf("The new list is :");
    for(int i = 0 ; i<n ; i++ ){
        if(i==(pos-1)){
            continue;
        }
        printf("%d ",arr[i]);
    }
    return 0;
}
   