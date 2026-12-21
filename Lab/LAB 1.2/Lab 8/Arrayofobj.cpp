#include<iostream>

using namespace std ; 

//Array of objects

class className{
    int x ;
    public:
    void initializeValue(int a){
        x = a ;
    }
    int returnFunc(){
        return x ;
    }
};

int main (){
    className obj[5] ;
    int q ;

    cout<<"Enter the values : ";

    for(int i = 0 ; i < 5 ; i++ ){
        cin>>q ;
        obj[i].initializeValue(q) ;
    }

    cout<<"After initializing value of x : ";
    
    for(int i = 0 ; i < 5 ; i++ ){
        cout<<obj[i].returnFunc()<<" " ;
    }

    return 0 ;
}