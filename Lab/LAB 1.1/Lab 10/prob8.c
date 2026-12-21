#include<stdio.h>
struct Book{
    char title[20];
    float price;
};
int main(){
    int i,n;
    printf("Enter number of books: ");
    scanf("%d",&n);
    struct Book b[n];
    for(i=0;i<n;i++){
        printf("Enter title of book %d: ",i+1);
        scanf("%s",b[i].title);
        printf("Enter price of book %d: ",i+1);
        scanf("%f",&b[i].price);
    }
    struct Book *ptr=b;
    printf("\nBook Details:\n");
    for(i=0;i<n;i++){
        printf("Title: %s\n",(ptr+i)->title);
        printf("Price: %.2f\n",(ptr+i)->price);
    }
    return 0;
}
