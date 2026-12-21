/* #include<iostream>

using namespace std ;

class Base{
private :
    void base_private_func(){
        cout<<"This is base_private_func "<<endl;
    }
protected :
    void base_protected_fun(){
        cout<<"This is base_protected_func "<<endl;
    }
public :
    void base_public_fun(){
        cout<<"This is base_ public_fun"<<endl;
    }
};


class Derived_class1 : public Base {

private :
    void Derived_class1_private_func(){
        cout<<"This is Derived_class1_private_func "<<endl;
    }

protected :
    void Derived_class1_protected_fun(){
        cout<<"This is Derived_class1_protected_func "<<endl;
    }

public :
    void Derived_class1_public_fun(){
        cout<<"This is Derived_class1_public_fun"<<endl;
    }

};

class Derived_class2 : public Base {

private :
    void Derived_class2_private_func(){
        cout<<"This is Derived_class2_private_func "<<endl;
    }

protected :
    void Derived_class2_protected_fun(){
        cout<<"This is Derived_class2_protected_func "<<endl;
    }

public :
    void Derived_class2_public_fun(){
        cout<<"This is Derived_class2_public_fun"<<endl;
    }

};

int main(){

    Base base ;
    //base.base_private_func() ;
    //base.base_protected_fun() ;
    base.base_public_fun() ;

    Derived_class1 DC1 ;
    //DC1.Derived_class1_private_func() ;
    //DC1.Derived_class1_protected_fun() ;
    DC1.Derived_class1_public_fun() ;

    Derived_class2 DC2 ;
    //DC2.Derived_class2_private_func() ;
    //DC2.Derived_class2_protected_fun() ;
    DC2.Derived_class2_public_fun() ;

    return 0 ;
}*/

#include<iostream>

using namespace std ;

class Base{
private :
    int base_private_var ;
protected :
    int base_protected_var ;
public :
    int base_public_var ;

    void base_func(int x , int y , int z){
        base_private_var = x ;
        base_protected_var = y ;
        base_public_var = z ;
    }
    void printDetailsBase (){
        cout<<"Base Private = "<<base_private_var<< endl;
        cout<<"Base Protected = "<<base_protected_var<< endl;
        cout<<"Base Public = "<<base_public_var<<endl;
    }
};

class Derived_class1 : private Base {
private :
    int DC1_private_var ;
protected :
    int DC1_protected_var ;
public :
    int DC1_public_var ;

    void DC1_func(int x,int y,int z){
        DC1_private_var = x ;
        DC1_protected_var = y ;
        DC1_public_var = z ;
    }
    void printDetailsDC1(){
        cout<<"Derived_class 1 Private = "<<DC1_private_var<< endl;
        cout<<"Derived_class 1 Protected = "<<DC1_protected_var<< endl;
        cout<<"Derived_class 1 Public = "<<DC1_public_var<<endl;
    }
    
};

class Derived_class2 : private Base {
private :
    int DC2_private_var ;
protected :
    int DC2_protected_var ;
public :
    int DC2_public_var ;

    void DC2_func(int x,int y,int z){
        DC2_private_var = x ;
        DC2_protected_var = y ;
        DC2_public_var = z ;
    }
    void printDetailsDC2(){
        cout<<"Derived_class 2 Private = "<<DC2_private_var<< endl;
        cout<<"Derived_class 2 Protected = "<<DC2_protected_var<< endl;
        cout<<"Derived_class 2 Public = "<<DC2_public_var<<endl;
    }
    
};

int main(){
    Base b ;
    b.base_func(1,2,3);

    Derived_class1 DC1 ;
    DC1.DC1_func(5 , 6 , 7) ;
    DC1.printDetailsDC1();

    Derived_class2 DC2 ;
    DC2.DC2_func(50 , 60 , 70) ;

    cout<<"Accessing via Base object"<<endl ;
    b.printDetailsBase();
    //cout<<"Base Private = "<<b.base_private_var<< endl;
    //cout<<"Base Protected = "<<b.base_protected_var<< endl;
    cout<<"Base Public = "<<b.base_public_var<<endl;

    cout<<"Accessing via Derive class1 object"<<endl ;
    DC1.printDetailsDC1();
    //cout<<"Derived_class 1 Private = "<<DC1.DC1_private_var<< endl;
    //cout<<"Derived_class 1 Protected = "<<DC1.DC1_protected_var<< endl;
    cout<<"Derived_class 1 Public = "<<DC1.DC1_public_var<<endl;

    cout<<"Accessing via Derive class 2 object"<<endl ;
    DC2.printDetailsDC2();
    //cout<<"Derived_class 2 Private = "<<DC2.DC2_private_var<< endl;
    //cout<<"Derived_class 2 Protected = "<<DC2.DC2_protected_var<< endl;
    cout<<"Derived_class 2 Public = "<<DC2.DC2_public_var<<endl;

    return 0 ;
}