#include<iostream>

using namespace std ;

class rectangle {
    private:
    int length ;
    int width ;
    public:
    void set(int l , int w){
        length = l ;
        width = w ;
    }
    int get_area(){
        return length*width ;
    }
};
void area(rectangle* obj){
    cout<<"Area = "<< obj->get_area()<<endl ;
}
int main(){
    rectangle r ;
    r.set(5,6);
    area(&r);
    return 0 ;
}