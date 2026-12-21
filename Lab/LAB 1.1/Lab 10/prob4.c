#include<stdio.h>
struct Employee{
    int ID;
    char name[20];
    int salary;
};
int main(){
    struct Employee e1,e2,e3;
    printf("For the first employee");
    scanf("%d%s%d",&e1.ID,e1.name,&e1.salary);
    printf("For the second employee");
    scanf("%d%s%d",&e2.ID,e2.name,&e2.salary);
    printf("For the third employee");
    scanf("%d%s%d",&e3.ID,e3.name,&e3.salary);
    printf("Information about first employee : ");
    printf("%d,%s,%d",e1.ID,e1.name,e1.salary);
    printf("\n");
    printf("\n");
    printf("Information about second employee : ");
    printf("%d,%s,%d",e2.ID,e2.name,e2.salary);
    printf("\n");
    printf("\n");
    printf("Information about third employee : ");
    printf("%d,%s,%d",e3.ID,e3.name,e3.salary);
    printf("\n");
    printf("\n");
    if(e1.salary>e2.salary && e1.salary>e3.salary){
        printf("The highest salary is %d",e1.salary);
    }
    else if(e1.salary<e2.salary && e2.salary>e3.salary){
        printf("The highest salary is %d",e2.salary);
    }
    else{
         printf("The highest salary is %d",e3.salary);
    }
    printf("\n");
    printf("\n");
    if(e1.salary<e2.salary && e1.salary<e3.salary){
       printf("The lowest salary is %d",e1.salary);
    }
    else if(e1.salary>e2.salary && e2.salary<e3.salary){
        printf("The lowest salary is %d",e2.salary);
    }
    else{
        printf("The lowest salary is %d",e3.salary);
    }
    return 0;
}