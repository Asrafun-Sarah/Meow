/*#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    int a,b;
    scanf("%d %d",&a,&b);
    switch(x){
        case 1: printf("%d ",a+b);
        break;
        case 2: printf("%d ",a-b);
        break;
        case 3: printf("%d ",a*b);
        break;
        case 4: printf("%d ",a/b);
        break;
    }
    return 0;
}*/
#include <stdio.h>
int main() {
    char op;
    int a, b;
    scanf("%d %d", &a, &b);
    scanf(" %c", &op); 
    switch (op) {
        case '+': printf("%d ", a + b);
        break;
        case '-': printf("%d ", a - b);
        break;
        case '*': printf("%d ", a * b);
        break;
        case '/': printf("%d ", a / b);
        break;
    }
    return 0;
}
