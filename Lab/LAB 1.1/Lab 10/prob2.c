#include<stdio.h>
struct Book{
    char title[50];
    char author[50];
    int price;
};
int main(){
    struct Book b1,b2,b3;
    printf("For the first book : ");
    fgets(b1.title,50,stdin);
    fgets(b1.author,50,stdin);
    scanf("%d",&b1.price);
    getchar();
    printf("For the second book : ");
    fgets(b2.title,50,stdin);
    fgets(b2.author,50,stdin);
    scanf("%d",&b2.price);
    getchar();
    printf("For the third book : ");
    fgets(b3.title,50,stdin);
    fgets(b3.author,50,stdin);
    scanf("%d",&b3.price);
    getchar();
    printf("Information of first book : \n");
    printf("%s,%s,%d",b1.title,b1.author,b1.price);
    printf("Information of second book : \n");
    printf("%s,%s,%d",b2.title,b2.author,b2.price);
    printf("Information of third book : \n");
    printf("%s,%s,%d",b3.title,b3.author,b3.price);
    printf("\n");
    if(b1.price>b2.price && b1.price>b3.price){
        printf("Expensive is : %d\n",b1.price);
    }
    else if(b1.price<b2.price && b2.price>b3.price ){
        printf("Expensive is : %d\n",b2.price);
    }
    else{
        printf("Expensive is : %d\n",b3.price);
    }
    printf("Lowest price book is : ");
    if(b1.price<b2.price && b1.price<b3.price){
        printf("%d",b1.price);
    }
    else if(b2.price<b1.price && b2.price<b3.price){
        printf("%d",b2.price);
    }
    else{
        printf("%d",b3.price);
    }
    return 0;
}