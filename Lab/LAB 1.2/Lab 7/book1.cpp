#include<iostream>

using namespace std ;

class rectangle{
    private:
    int length ;
    int width ;
    public:
    void set(int l , int w);
    int area();
};
inline void rectangle::set(int l , int w){
    length = l ;
    width = w ;
}

inline int rectangle::area(){
    return length*width ;
}

int main(){
    rectangle r ;
    r.set(5,6);
    int result = r.area();
    cout<<result<<endl ;
    return 0 ;
}