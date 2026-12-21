#include<iostream>
using namespace std ;
const int size = 16 ;

class Array{
    private:
    int array[size];

    public:
    Array(){
        for(int i = 0 ; i < size ; i++){
            array[i] = i ;
        }
    }
    int operator [](int i){
        return array[i] ;
    }
};

int main(){
    Array obj ;

    cout<<"Here are the odd numbers(From 1 to 15): ";
    for(int i = 1 ; i < size ; i++){
        if(i%2!=0){
        cout<<obj[i]<<" ";
        }
    }
    cout<<endl;
    cout<<"Here are the even numbers(From 1 to 15): ";
    for(int i = 1 ; i < size ; i++){
        if(i%2==0){
        cout<<obj[i]<<" ";
        }
    }
    return 0;
}