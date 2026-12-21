#include<iostream>

using namespace std ; 

class Test{

    private : 
    int x ;

    public : 
    void takeValue();
    friend void printDetails();
};

void Test::takeValue(){
    cin>>x;
}

void printDetails(int y){
    cout<<y;
}


int main(){

    Test t;
    t.takeValue();
    printDetails(x);
    return 0;
}