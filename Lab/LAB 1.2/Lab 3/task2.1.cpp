#include <iostream>
using namespace std;

class A {
    private:
    int x;
    public:
    A(int n) {
        x = n;
        cout << "A constructor called, x = " << x << endl;
    }
};

class B : public A {
    private:
    int y;
    public:
    B(int n, int m) : A(n){
        y = m;
        cout << "B constructor called, y = " << y << endl;
    }
};

class C : public B {
    private:
    int z;
    public:
    C(int n, int m, int p) : B(n, m) {
        z = p;
        cout << "C constructor called, z = " << z << endl;
    }
};

int main() {
    cout << "Creating object of Derived class C:" << endl;
    C obj(10, 20, 30);
    return 0;
}
