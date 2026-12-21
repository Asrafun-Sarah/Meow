#include<stdio.h>
struct new{
    char name[20];
    int roll;
};
int main(){
    struct new info;
     //= {"Asrafun Naher Sarah",2410017};
     scanf("%s",info.name);
     scanf("%d",&info.roll);
    printf("%s\n%d\n",info.name,info.roll);
    return 0;
}