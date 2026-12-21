#include<stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    for(int i = 1; i<=N ; i++){
        for(int j=1 ; j<=(N-i); j++){
            printf(" ");
        }
         char c='A';
        for(int k=1 ; k<=(2*i-1); k++){
            printf("%c",c);
            c++;
        }
        printf("\n");
    }
    for(char i = N; i>=0 ; i--){
        if(i==N){
            continue;
        }
        for(int j=1; j<=(N-i);j++){
            printf(" ");
        }
         char c='A';
        for(int k=1 ; k<=(2*i-1); k++){
           printf("%c",c);
           c++;
        }
        printf("\n");
    }
    
    return 0;
}
/*
    A
   ABC
  ABCDE
 ABCDEFG
ABCDEFGHI
 ABCDEFG
  ABCDE
   ABC
    A
*/