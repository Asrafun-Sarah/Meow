#include<iostream>

using namespace std ;

class Student{
    int age ; 
    char *name ;
    public:
    Student(){
        name = new char[50] ;
        age = 0 ;
        strcpy(name , "Unknown") ;
    }
    Student(const char* n , int a){
        name = new char[strlen(n) + 1] ;
        age = a ;
        strcpy(name , n) ;
    }

void display(){
    cout<<"Name is "<<name<<" and is "<<age<<endl ;
}

};

int main(){
    Student s1 , s2("Sarah" ,20) ;
    s1.display();
    s2.display() ; 

    return 0 ;
}