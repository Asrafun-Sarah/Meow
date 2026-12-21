#include<iostream>

using namespace std ;

class A{

    private:
    int valueA ;

    public:
    A(){
        valueA = 5 ;
    }
    friend class B ;
    friend void printDetailsA(A);
};

void printDetailsA(A obj){
    cout<<"The value of A class variable  = "<<obj.valueA<<endl ; 
}

class B{

    public:
    void printDetailsB(A obj);
};

void B::printDetailsB(A obj){
    cout<<"The value of B class variable  = "<<obj.valueA<<endl;
};

int main(){
    A a ;
    B b ;
    printDetailsA(a);
    b.printDetailsB(a);
    return 0;
}