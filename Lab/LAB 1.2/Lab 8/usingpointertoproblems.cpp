#include<iostream>

using namespace std ;

class Student {
    string name; 
    int age ;
    public:
    void setData(string n , int a ){
        name = n ;
        age = a ;
    }
    void display(){
        cout<<"Name : "<<name<<" , Age : "<<age<<endl ;
    }
};

int main(){
    Student s ;
    Student *ptr =&s ;
    ptr->setData("Sarah",2410017) ;
    ptr->display();
    return 0 ;
}