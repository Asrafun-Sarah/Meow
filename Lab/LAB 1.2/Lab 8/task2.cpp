#include<iostream>

using namespace std ; 

class Rectangle{
    int width , height ; 
    public:
    Rectangle(){
        width = 1 ; 
        height = 1 ;
    }
    Rectangle(int w , int h ){
        width = w ; 
        height = h ;
    }
    int area(){
        return width*height ;
    }
};
int main(){
    Rectangle r1 , r2(5,10) ;
    
    cout<<"Area (default constructor called) is : "<<r1.area()<<endl ;
    cout<<"Area (parameterized constructor called) is : "<<r2.area()<<endl ;

    return 0 ; 
}