#include <iostream>
using namespace std;

class Number{
public:
    int value;
    Number(int v = 0) : value(v) {}
};


void swap(Number &a, Number &b) {
    int temp = a.value;
    a.value = b.value;
    b.value = temp;
}

int main() {
    Number n1(10), n2(20);

    swap(n1, n2);

    cout << "n1: " << n1.value << ", n2: " << n2.value << endl;
    
    return 0;
}
