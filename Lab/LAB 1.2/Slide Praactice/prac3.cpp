#include<iostream>

using namespace std ; 

class A {
    public:
    int val ;
    A(){
        val = 10 ;
    }
    virtual void show(){
        cout<<"Hey\n";
    }
};

class B : public A{
    public:
};
class C : public A{
};

class D : public B , public C{
};


int main(){
    B obj ; 
    obj.show();
}