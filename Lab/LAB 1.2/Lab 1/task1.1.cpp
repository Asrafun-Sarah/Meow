#include<iostream>

using namespace std;

class Rectangle{
    private:
    int length ;
    int width ;
    public:
    Rectangle(int l,int w);
    int area();
    int perimeter();
};


Rectangle::Rectangle(int l,int w){
    length = l;
    width = w;
}
int Rectangle::area(){
    return length*width;
}
int Rectangle::perimeter(){
    return 2*(length+width);
}


int main(){
    //Rectangle r;(we can not write it here without passing value , as no default contructor is created)
    int l,w;
    cout<<"Enter length : ";
    cin>>l;
    cout<<"Enter width : ";
    cin>>w;

    Rectangle r(l,w);
    int area = r.area();
    int perimeter = r.perimeter();

    cout<<"The area of the rectangle is = "<<area<<endl;
    cout<<"The perimeter of the rectangle is = "<<perimeter<<endl;

    return 0;
}