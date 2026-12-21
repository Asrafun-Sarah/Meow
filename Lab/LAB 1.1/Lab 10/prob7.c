#include<stdio.h>
#include<string.h>
struct Book{
    char title[20];
    float price;
};
void display(struct Book *b);
int main(){
    struct Book b1={"Smriti",200};
    display(&b1);
    return 0;
}
void display(struct Book *b){
    printf("Title is = %s\n",b->title);
    printf("Price is = %.2f\n",b->price);
}
