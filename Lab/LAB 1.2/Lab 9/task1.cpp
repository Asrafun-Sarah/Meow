#include<iostream>

using namespace std ; 

class Calculator{
    double x , y , z ;
    public:
    Calculator(){
        x = 0 ;
        y = 0 ;
        z = 0 ;
    };
    Calculator(double i ,double j ,double k){
        x = i ;
        y = j ;
        z = k ;
    }
    Calculator operator+(const Calculator& obj );
    Calculator operator-(const Calculator& obj );
    Calculator operator*(const Calculator& obj );
    Calculator operator/(const Calculator& obj );
    Calculator operator++();
    Calculator operator++(int notused);
    Calculator operator--();
    Calculator operator--(int notused);

    void get_xyz(double &i , double &j , double &k){
        i = x ; 
        j = y ; 
        k = z ;
    }
};
Calculator Calculator::operator+(const Calculator& obj ){
        Calculator temp ;
        temp.x = x + obj.x ;
        temp.y = y + obj.y ;
        temp.z = z + obj.z ;
        return temp ;
}
Calculator Calculator::operator-(const Calculator& obj ){
        Calculator temp ;
        temp.x = x - obj.x ;
        temp.y = y - obj.y ;
        temp.z = z - obj.z ;
        return temp ;
}
Calculator Calculator::operator*(const Calculator& obj ){
        Calculator temp ;
        temp.x = x * obj.x ;
        temp.y = y * obj.y ;
        temp.z = z * obj.z ;
        return temp ;
}
Calculator Calculator::operator /(const Calculator& obj ){
        Calculator temp ;
        temp.x = x / obj.x ;
        temp.y = y / obj.y ;
        temp.z = z / obj.z ;
        return temp ;
}
Calculator Calculator::operator ++ (){
        x++;
        y++;
        z++;
        return *this;
}
Calculator Calculator::operator++ (int notused){
        ++x;
        ++y;
        ++z;
        return *this;
}
Calculator Calculator::operator -- (){
        x--;
        y--;
        z--;
        return *this;
}
Calculator Calculator::operator-- (int notused){
        --x;
        --y;
        --z;
        return *this;
}

int main(){
    Calculator c1(2,4,6) , c2(6,8,10) , c3 ;

    double x , y , z ;

    c3 = c1 + c2 ;
    c3.get_xyz(x,y,z) ;

    cout<<"(c1 + c2) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    c3 = c1 - c2 ;
    c3.get_xyz(x,y,z) ;

    cout<<"(c1 - c2) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    c3 = c1 * c2 ;
    c3.get_xyz(x,y,z) ;

    cout<<"(c1 * c2) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    c3 = c1 / c2 ;
    c3.get_xyz(x,y,z) ;

    cout<<"(c1 / c2) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    ++c1 ;
    c1.get_xyz(x,y,z);
    cout<<"(++o1) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    c1++ ;
    c1.get_xyz(x,y,z);
    cout<<"(o1++) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    c1-- ;
    c1.get_xyz(x,y,z);
    cout<<"(o1--) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;

    --c1 ;
    c1.get_xyz(x,y,z);
    cout<<"(--o1) X : "<<x<<" , Y : "<<y<<" , Z : "<<z<<endl ;
    
    return 0 ;
}