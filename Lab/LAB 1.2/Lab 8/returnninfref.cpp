#include<iostream>

using namespace std ; 

class test{
    string name ; 
    public:
    test(string n){
        name = n ;
        cout<<"This is constructor . \n";
    }
    ~test(){
        cout<<"This is destructor.\n" ;
    }
    friend string func(test &obj) ;
};

string func(test &obj){
        return obj.name ; 
    }

int main(){
    test t("Sarah") ;
    cout<<"Name is : "<<func(t)<<endl ;

    return 0 ;
}