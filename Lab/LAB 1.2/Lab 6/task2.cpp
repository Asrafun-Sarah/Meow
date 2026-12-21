#include<iostream>

using namespace std ;

class Check{
    private :
    int x ;

    public:
    
    Check(int val = 0 ){
        x = val ;
        cout<<"Constructor is called. And x = "<<x<<endl ;
    }
    ~Check(){
        cout<<"Destructor is called. And x  = "<<x<<endl ;
    }

    void show(){
        cout<<"Value of x = "<<x<<endl ;
    }
};
int main(){
    Check obj1(10);

    Check obj2 ;

    obj2 = obj1 ;
    obj1.show();
    obj2.show();
    
    return 0 ;
}