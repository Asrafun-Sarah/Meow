#include<iostream>

using namespace std ;

class A{
    private :
    int x ;
    public :
    A(int n){
        x = n ;
        printA();
    }
    void printA(){
        cout<<"value of A = "<<x<<endl ;
    }
};

class B{
    private :
    int y ;
    public :
    B(int m){
        y = m ;
        printB() ;
    }
    void printB(){
        cout<<"value of B = "<<y<<endl ;
    }
};

class C : public A , public B{
    private:
    int z ;
    public :
    C(int p):A(10),B(20){
        z = p ;
    }
    void printC(){
        cout<<"value of C = "<<z<<endl ;
    }
};

int main(){

    C obj(17) ;
    obj.printC() ;

    return 0 ;
}