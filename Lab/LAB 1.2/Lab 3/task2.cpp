#include<iostream>

using namespace std ;

class A{
    public :
    int x ;
    A(){
        cout<<"This is A"<<endl ;
    }
};

class B : public A{
    public :
    B(){
        cout<<"This is B"<<endl ;
    }
};

class C : public B{
    public :
    C(){
        cout<<"This is C"<<endl ;
    }
};

class D : public B{
    public :
    D(){
        cout<<"This is D"<<endl ;
    }
};

int main(){
    D obj ;
    return 0 ;
}