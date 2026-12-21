#include<iostream>
using namespace std ;

class Meow{
    int x,y ;
    public:
    Meow(){
        x = 0 ;
        y = 0 ;
    }
    Meow(int i ,int j){
        x = i ;
        y = j ;
    }
    void get_xy(int &i , int &j){
        i = x ;
        j = y ;
    }
    int operator==(Meow ob2);
    int operator&&(Meow ob2);
};

int Meow::operator==(Meow ob2){
        return x == ob2.x && y == ob2.y ;
}
int Meow::operator&&(Meow ob2){
    return x = (x && ob2.x) && (y && ob2.y) ;
}
int main(){
    Meow o1(10,10),o2(5,3),o3(10,10),o4(0,0);
    if(o1==o2){
        cout<<"o1 and o2 same.\n";
    }
    else{
        cout<<"Different.\n";
    }
    if(o1==o3){
        cout<<"o1 and o3 same.\n";
    }
    else{
        cout<<"Different.\n";
    }
    return 0;
}
