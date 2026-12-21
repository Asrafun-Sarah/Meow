#include<iostream>
#include<cstdlib>

using namespace std ; 

class Name{
    int size ; 
    char *p ;
    public:
    Name(int num) {
        p = new char[num] ;
        if(!p){
            cout<<"Allocation Error . \n" ; 
            exit(1) ;
        }
        size = num ;
    }

    ~Name(){
        delete [] p ;
    }
    char &put(int i) {
        if(i<0 || i>=10){
            cout<<"bounds error . "<<endl ; 
            exit(1) ;
        }
        return p[i] ;
    }
    char get(int i ){
        if(i<0 || i>=10){
            cout<<"bounds error . "<<endl ; 
            exit(1) ;
        }
        return p[i] ;
    }
};

int main(){
    Name n(10) ;

    n.put(1) = 'S' ;
    n.put(2) = 'A' ;
    n.put(3) = 'R' ;
    n.put(4) = 'A' ;
    n.put(5) = 'H' ;

    cout<<"\nHer nickname is : ";
    
    for(int i = 1 ; i <= 5 ; i++ ){
        cout<<n.get(i) ;
    }

    cout<<endl ;

    return 0 ;
}