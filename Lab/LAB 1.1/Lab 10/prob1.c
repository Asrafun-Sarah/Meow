#include<stdio.h>
struct Student{
    char Name[30];
    int Age;
    int Total_Marks;
};
int main(){
    struct Student s1,s2;
    printf("Enter Information of first student : ");
    scanf("%s%d%d",s1.Name,&s1.Age,&s1.Total_Marks);
    printf("Enter Information of ssecond student : ");
    scanf("%s%d%d",s2.Name,&s2.Age,&s2.Total_Marks);
    float result=(s1.Total_Marks+s2.Total_Marks)/2;
    printf("Information of first student :\n");
    printf("%s\n%d\n%d\n",s1.Name,s1.Age,s1.Total_Marks);
    printf("Information of second student :\n");
    printf("%s\n%d\n%d\n",s2.Name,s2.Age,s2.Total_Marks);
    printf("Average is : %f",result);
    return 0;
}