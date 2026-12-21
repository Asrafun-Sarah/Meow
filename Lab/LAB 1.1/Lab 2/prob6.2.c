#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for (int i = n; i>0 ; i--) {
        for (int j = 1 ; j <=(n-i); j++ ) {
            printf("   ");
        }
        for (int j = 1; j<=(2*i-1); j++) {
            printf(" %d ",j);
        }
        printf("\n");
    }
    return 0;
}
/*
 1  2  3  4  5  6  7  8  9 
    1  2  3  4  5  6  7 
       1  2  3  4  5 
          1  2  3 
             1 
*/