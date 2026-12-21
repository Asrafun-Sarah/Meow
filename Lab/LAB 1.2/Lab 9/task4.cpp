#include <iostream>
using namespace std;

class Test{
    int x ,y;
public:
    Test(int a = 0 , int b = 0) : x(a) , y(b) { }

    Test& setX(int x){
        this->x = x ;
        return *this ;
    }

    Test& setY(int y){
        this->y = y ;
        return *this ;
    }

    void display() const {
        cout << "Value of x: " << x << endl;
        cout << "Value of y: " << y << endl;
    }
};

void modifyRef(Test & obj) {
    obj.setX(100).setY(200) ;
}

void modifyVal(Test obj) {
    obj.setX(10).setY(20) ;
}

int main() {
    Test c;

    c.setX(5).setY(15) ;
    cout<<"After method chaining : \n";
    c.display();

    modifyVal(c) ;
    cout<<"After modify by value : \n";
    c.display();

    modifyRef(c) ;
    cout<<"After modify by reference : \n";
    c.display();

    return 0;
}
