#include<iostream>

using namespace std ; 

class Wallet{

    private:
    double Balance ;
    double transictions[100] ;
    int count ;

    public:

    Wallet( double b = 0 ){
        Balance = b ;
        count = 0 ;
        if(b != 0 ){
            transictions[count++] = b ;
        }
    }

    Wallet operator + (Wallet w){
        return Wallet(Balance + w.Balance) ;
    }

    Wallet operator - (Wallet w){
        return Wallet(Balance - w.Balance) ;
    }

    Wallet operator * (Wallet w){
        return Wallet(Balance * w.Balance) ;
    }

    Wallet operator / (Wallet w){
        return Wallet(Balance / w.Balance) ;
    }

    Wallet& operator ++ (){
        Balance++ ;
        transictions[count++] = 1 ;
        return *this ;
    }

    Wallet& operator -- (){
        Balance-- ;
        transictions[count++] = 1 ;
        return *this ;
    }
    
    double & operator[]( int i ){
        return transictions[i]  ;
    }

    void show(){
        cout<<"Balance : "<<Balance<<endl<<endl ;
    }
};


int main(){

    Wallet w1(20) , w2(10) , w3 ;

    w3 = w1 + w2 ;
    ++w3 ;
    cout<<"For + operator : "<<endl ;
    cout<<"First transiction : "<<w3[0]<<endl ;
    cout<<"Second transiction : "<<w3[1]<<endl ;
    w3.show() ;

    w3 = w1 - w2 ;
    --w3 ;
    cout<<"For - operator : "<<endl ;
    cout<<"First transiction : "<<w3[0]<<endl ;
    cout<<"Second transiction : "<<w3[1]<<endl ;
    w3.show() ;

    w3 = w1 * w2 ;
    ++w3 ;
    cout<<"For * operator : "<<endl ;
    cout<<"First transiction : "<<w3[0]<<endl ;
    cout<<"Second transiction : "<<w3[1]<<endl ;
    w3.show() ;

    w3 = w1 / w2 ;
    ++w3 ;
    cout<<"For / operator : "<<endl ;
    cout<<"First transiction : "<<w3[0]<<endl ;
    cout<<"Second transiction : "<<w3[1]<<endl ;
    w3.show() ;
    
    return 0 ;
}