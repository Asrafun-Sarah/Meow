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
    void get_xyz(double &i , double &j , double &k){
        i = x ; 
        j = y ; 
        k = z ;
    }
    friend Calculator operator+(const Calculator& , const Calculator& );
    friend Calculator operator-(const Calculator& , const Calculator& );
    friend Calculator operator/(const Calculator& , const Calculator& );
    friend Calculator operator*(const Calculator& , const Calculator& );

    friend Calculator operator ++ (Calculator&);
    friend Calculator operator ++ (Calculator& , int );
    friend Calculator operator -- (Calculator&);
    friend Calculator operator -- (Calculator& , int );

};

Calculator operator+(const Calculator& c1, const Calculator& c2){
    return Calculator (c1.x+c2.x , c1.y + c2.y , c1.z + c2.z) ;
}

Calculator operator-(const Calculator& c1, const Calculator& c2){
    return Calculator (c1.x-c2.x , c1.y - c2.y , c1.z - c2.z) ;
}

Calculator operator*(const Calculator& c1, const Calculator& c2){
    return Calculator (c1.x*c2.x , c1.y * c2.y , c1.z * c2.z) ;
}

Calculator operator/(const Calculator& c1, const Calculator& c2){
    return Calculator (c1.x/c2.x , c1.y / c2.y , c1.z / c2.z) ;
}

Calculator operator++ (Calculator& c){
        ++c.x;
        ++c.y;
        ++c.z;
        return c;
}

Calculator operator++ (Calculator& c , int){
    Calculator temp = c ;
        c.x++;
        c.y++;
        c.z++;
        return temp;
}
Calculator operator-- (Calculator& c){
        --c.x;
        --c.y;
        --c.z;
        return c;
}

Calculator operator-- (Calculator& c , int){
    Calculator temp = c ;
        c.x--;
        c.y--;
        c.z--;
        return temp;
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

