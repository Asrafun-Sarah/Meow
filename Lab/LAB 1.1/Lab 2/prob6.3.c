#include <stdio.h>
int main() {
    int n;
    scanf("%d",&n);
    for (int i = n; i>0 ; i--) {
        for (int j = 1 ; j <=(n-i); j++ ) {
            printf("   ");
        }
        for (int j = 0; j<(2*i-1); j++) {
            printf(" %c ",'A'+j);
        }
        printf("\n");
    }
    return 0;
}
/*
 A  B  C  D  E  F  G  H  I 
    A  B  C  D  E  F  G 
       A  B  C  D  E 
          A  B  C 
             A 
*/
