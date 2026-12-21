/*#include<iostream>

using namespace std;

class Rectangle{
    private:
    int length;
    int width;
    public:
    int area();
    int perimeter();

};

int Rectangle::area(){
    length=5;
    width=6;
    return length*width;
}

int Rectangle::perimeter(){
    length=5;
    width=6;
    return 2*(length+width);
}


int main(){

    Rectangle r;
    cout<<r.area()<<endl;
    cout<<r.perimeter()<<endl;
    return 0;
}*/
//1. Write a C++ program to create a class called Rectangle that has
//private member variables for length and width. Implement member
//functions to calculate the rectangle's area and perimeter.

#include<iostream>

using namespace std;

class Rectangle{
    private:
    int length ;
    int width ;
    public:
    void setData(int l,int w);
    int area();
    int perimeter();
};
void Rectangle::setData(int l,int w){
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
    Rectangle r;
    int l,w;
    cout<<"Enter length : ";
    cin>>l;
    cout<<"Enter width : ";
    cin>>w;
    
    r.setData(l,w);
    int area = r.area();
    int perimeter = r.perimeter();

    cout<<"The area of the rectangle is = "<<area<<endl;
    cout<<"The perimeter of the rectangle is = "<<perimeter<<endl;

    return 0;
}