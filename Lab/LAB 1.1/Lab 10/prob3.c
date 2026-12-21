#include<stdio.h>
struct Circle{
    int radius;
};
int main(){
    struct Circle c1,c2;
    printf("Radius of the first circle : ");
    scanf("%d",&c1.radius);
    printf("Radius of the second circle : ");
    scanf("%d",&c2.radius);
    float area1=3.1416*c1.radius*c1.radius;
    float perimeter1=2*3.1416*c1.radius;
    float area2=3.1416*c2.radius*c2.radius;
    float perimeter2=2*3.1416*c2.radius;
    printf("The area and perimeter of first circle is : %f and %f \n",area1,perimeter1);
    printf("The area and perimeter of second circle is : %f and %f \n",area2,perimeter2);
    return 0;
}