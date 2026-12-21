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
    Student s[3] ;

    s[0].setData("Sarah" , 17) ;
    s[1].setData("Smriti" , 02) ;
    s[2].setData("Sharmista" , 13) ;

    for(int i = 0 ; i < 3 ; i++ ){
        s[i].display() ;
    }
    return 0 ;
}