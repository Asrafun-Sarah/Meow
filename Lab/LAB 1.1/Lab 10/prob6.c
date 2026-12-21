#include<stdio.h>
struct car{
    int id;
    char model[20];
    int rate;
};
int main(){
    struct  car c1,c2,c3;
    printf("For the first car : ");
    scanf("%d%s%d",&c1.id,c1.model,&c1.rate);
    printf("For the second car : ");
    scanf("%d%s%d",&c2.id,c2.model,&c2.rate);
    printf("For the third car : ");
    scanf("%d%s%d",&c3.id,c3.model,&c3.rate);
    int days;
    printf("Enter the days : ");
    scanf("%d",&days);
    int cost = (c1.rate+c2.rate+c3.rate)*days;
    printf("First car ID, model, and rental rate per day is : %d , %s , %d\n" ,c1.id,c1.model,c1.rate);
    printf("\n");
    printf("Second car ID, model, and rental rate per day is : %d , %s , %d\n" ,c2.id,c2.model,c2.rate);
    printf("\n");
    printf("Third car ID, model, and rental rate per day is : %d , %s , %d\n" ,c3.id,c3.model,c3.rate);
    printf("\n");
    printf("Total cost is : %d\n",cost);
    return 0;
}