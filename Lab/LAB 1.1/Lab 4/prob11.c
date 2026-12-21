//11. Write a program in C to insert values in the array (unsorted list).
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
    int val;
    printf("Input the value to be inserted : ");
    scanf("%d",&val);
    int pos;
    printf("Input the Position, where the value to be inserted :");
    scanf("%d",&pos);
    //Old output
    printf("The current list of the array : ");
    for(int i=0 ; i<n ;i++ ){
        printf("%d ",arr[i]);
    }
    printf("\n");
    //New output
    printf("After Insert the element the new list is : ");
    for(int i = 0 ; i<n ; i++ ){
        if(i==(pos-1)){
            printf("%d ",val);
        }
        printf("%d ",arr[i]);
    }
}
   