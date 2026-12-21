/*
*   *
 * *
  *
 * *
*   *
*/
//Print cross X pattern in square
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){//cant start at 0
        for(int j=1; j<=n ; j++ ){
            if( i==j || (i+j == n+1) ){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}