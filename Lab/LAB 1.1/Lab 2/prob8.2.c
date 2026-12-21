#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    for(int i = 1 ; i<=N ; i++){
        for(int j=1 ; j<=(N-i);j++){
            printf(" ");
        }
        for(int k=1 ; k<=(2*i-1); k++){
            printf("%d",k);
        }
        printf("\n");
    }
    for(int i = N; i>=0 ; i--){
        if(i==N){
            continue;
        }
        for(int j=1 ; j<=(N-i);j++){
            printf(" ");
        }
        for(int k=1 ; k<=(2*i-1); k++){
           printf("%d",k);
        }
        printf("\n");
    }
    
    return 0;
}
/*
    1
   123
  12345
 1234567
123456789
 1234567
  12345
   123
    1
*/