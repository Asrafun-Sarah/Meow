#include<stdio.h>
void min_max(int r , int arr[r], int *largee,int *low);
int main(){
    int n,large,lowest;
    scanf("%d",&n);
    int arr[n];
    min_max(n,arr,&large,&lowest);
    return 0;
}
void min_max(int r , int arr[r], int *largee,int *low){
    for(int i=0 ; i<r ; i++){
        scanf("%d",&arr[i]);
    }
    int *ptr=arr;
    *largee=arr[0];
    *low=arr[0];
    for(int i=0 ; i<r ; i++){
        if(*(ptr+i)>*largee){
            *largee=*(ptr+i);
        }
        if(*(ptr+i)<*low){
            *low=*(ptr+i);
        }
    }
    printf("Lowest is = %d\n",*low);
    printf("Highest is = %d\n",*largee);
}