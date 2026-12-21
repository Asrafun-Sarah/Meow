#include<iostream>

using namespace std ; 

class Test{
    int i , j ;
    public:
    Test(int i , int j ){
        cout<<"Constructor is called ."<<endl;
        this->i = i ; 
        this->j = j ;
    }
    ~Test(){
        cout<<"Destructor is called . "<<endl ;
    }
    int returnValue(){
        return i*j ;
    }
};

int main(){
    Test *t[5] ;
    int x , y ;

    for(int i = 0 ; i < 5 ; i++ ){
        cin>>x>>y ;
        t[i] = new Test(x , y) ; 
    }

    for(int i = 0 ; i < 5 ; i ++ ){
    cout<<"Product is : "<<t[i]->returnValue()<<endl ;
    }

    for(int i = 0 ; i < 5 ; i ++ ){
        delete t[i] ;
    }

    return 0 ;
}