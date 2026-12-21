/* #include<iostream>

using namespace std ;

class A{
    private :
    int x ;
    public :
    A(int n){
        x = n ;
        printA() ;
    }
    void printA(){
        cout<<"value of A = "<<x<<endl ;
    }
};

class B{
    private :
    int y ;
    public :
    B(int m ){
        y = m ;
    }
    void printB(){
        cout<<"value of B = "<<y<<endl ;
    }
};

class C : public B{
    private:
    int z ;
    public :
    C(int p):B(p,0){
        z = p ;
    }
    void printC(){
        cout<<"value of C = "<<z<<endl ;
    }
};

int main(){
    A obj1(1);
    B obj2(2) ;
    C obj(17) ;
    obj.printC() ;

    return 0 ;
}*/