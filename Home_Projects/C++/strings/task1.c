#include<stdio.h>
int main(){
    char gret[]="Hello World!";
    printf("%s\n",gret);//to print only first character use this line "printf("%c",gret[0])"...
    gret[0]='J';
    printf("%s\n",gret);// output will be jello world beacuse i changed the first element
    //loop through a string
    char carName[]="Volvo";
    int length=sizeof(carName)/sizeof(carName[0]);
    printf("length is = %d\n",length);
    for(int i=0 ; i<length ; i++){
        printf("%c",carName[i]);
    }
    printf("\n");
    for(int i=0 ; i<5 ; i++){
        printf("%c\n",carName[i]);
    }
    //Method 2
    //Another way of creating strings
char greetings[]={'H','e','l','l','o',' ','W','o','r','l','d','!','\0'};
    //'\0' this is known as null terminating character and must be included when creating strings in this method while  in the first method we dont have to use null terminating character
   //They both have 13 characters
    printf("%s\n",greetings);
    printf("Size in first method is = %zu\n",sizeof(gret));
    printf("Size in first method is = %zu\n",sizeof(greetings));
    return 0;
}