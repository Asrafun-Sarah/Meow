#include<iostream>

using namespace std ;

class Test{
    private :
    int x ;
    public :
    Test(int val = 0 ){
        x = val ;
        cout<<"Constructor is called . And x is = "<<x<<endl ;
    }
    Test (Test &o){
        x = o.x ;
        cout<<"Copy constructor called . And x = "<<x<<endl ;
    }
    ~Test(){
        cout<<"Destructor is called .And  x = "<<x<<endl ;
    }

    void show (){
        cout<<"Value of x = "<<x<<endl ;
    }
};
void display(Test t){
    cout<<"This is Function with pass by value . "<<endl ;
    t.show();
}

int main(){
    Test obj1(10) ;
    display(obj1);
    return 0;
}