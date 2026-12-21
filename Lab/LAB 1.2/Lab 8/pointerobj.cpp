#include<iostream>

using namespace std ; 

class arrayObj{
    int a ; 
    int b ; 
    public:
    void initial(int x , int y){
        a = x ; 
        b = y ;
    }
    int returnFunc(){
        return a*b ;
    }
};
int main(){
    arrayObj obj[5] ;

    arrayObj *p ;
    p = obj ;

    int x , y ;

    cout<<"Enter the value of x and y : ";
    for(int i = 0 ; i < 5 ; i++){
        cin>>x>>y ;
        p->initial(x , y ) ;
        p++ ;
    }

    p = obj ;
    cout<<"Result is : ";
    for(int i = 0 ; i < 5 ; i++){
        cout<<p->returnFunc()<< " " ;
        p++ ;
    }

    return 0 ;
}