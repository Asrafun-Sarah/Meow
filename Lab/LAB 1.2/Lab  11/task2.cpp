#include<iostream>
using namespace std ;

class Test{
    int x , y ;
    public:
    Test(){
        x = 0 ; 
        y = 0 ;
    }
    Test(int i , int j ){
        x = i ;
        y = j ;
    }
    void get_xy(int &i , int &j){
        i = x ;
        j = y ;
    }
    Test operator<<(int i);
    Test operator>>(int i);
};

Test Test::operator<<(int i){
    Test temp ;

    temp.x = x<<i ;
    temp.y = y<<i ;

    return temp ;
}

Test Test::operator>>(int i){
    Test temp ;

    temp.x = x>>i ;
    temp.y = y>>i ;

    return temp ;
}

int main(){
    Test o1(4,4),o2 ;
    int x,y ;

    o2 = o1<<2 ;
    o2.get_xy(x,y);
    cout<<"(o1<<2) X : "<<x<<"Y : "<<y<<endl;

    o2 = o1>>2 ;
    o2.get_xy(x,y);
    cout<<"(o1>>2) X : "<<x<<"Y : "<<y<<endl;

    return 0 ;
}