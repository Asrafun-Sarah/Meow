#include<iostream>

using namespace std ;

class samp{
    int a1 ;
    public :
    void show () { cout << a1 <<endl ; }
    void set ( int n ) { a1 = n ; }
};

samp input(){
    int a;
    samp str ;
    cout <<"Enter number : ";
    cin >> a ;
    str . set ( a ) ;
    return str ;
}

int main(){
    samp ob ;
    ob = input() ;
    ob.show() ;
return 0;
}