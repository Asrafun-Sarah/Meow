#include<iostream>
using namespace std;

class Base {
private:
    int base_private_var;
protected:
    int base_protected_var;
public:
    int base_public_var;

    void base_func(int x, int y, int z) {
        base_private_var = x;
        base_protected_var = y;
        base_public_var = z;
    }

    void printDetailsBase() {
        cout << "Base Private = " << base_private_var << endl;
        cout << "Base Protected = " << base_protected_var << endl;
        cout << "Base Public = " << base_public_var << endl;
    }
};

class Derived_class1 : protected Base {
private:
    int DC1_private_var;
protected:
    int DC1_protected_var;
public:
    int DC1_public_var;

    void DC1_func(int x, int y, int z) {
        DC1_private_var = x;
        DC1_protected_var = y;
        DC1_public_var = z;

        base_public_var = 100; // accessible
        base_protected_var = 200;//accessible
        //base_private_var = 50;//Not accessible
    }

    void printDetailsDC1() {
        cout << "Derived_class 1 Private = " << DC1_private_var << endl;
        cout << "Derived_class 1 Protected = " << DC1_protected_var << endl;
        cout << "Derived_class 1 Public = " << DC1_public_var << endl;

        cout << "(Base inside DC1) Base Protected = " << base_protected_var << endl;
        cout << "(Base inside DC1) Base Public = " << base_public_var << endl;
        //cout << base_private_var;//Not accessible
    }
};

class Derived_class2 : protected Base {
private:
    int DC2_private_var;
protected:
    int DC2_protected_var;
public:
    int DC2_public_var;

    void DC2_func(int x, int y, int z) {
        DC2_private_var = x;
        DC2_protected_var = y;
        DC2_public_var = z;

        base_public_var = 500;//accessible
        base_protected_var = 600;//accessible
        //base_private_var = 50;//Not accessible
    }

    void printDetailsDC2() {
        cout << "Derived_class 2 Private = " << DC2_private_var << endl;
        cout << "Derived_class 2 Protected = " << DC2_protected_var << endl;
        cout << "Derived_class 2 Public = " << DC2_public_var << endl;

        cout << "(Base inside DC2) Base Protected = " << base_protected_var << endl;
        cout << "(Base inside DC2) Base Public = " << base_public_var << endl;
        //cout << base_private_var;//Not accessible
    }
};

int main() {
    Base b;
    b.base_func(1, 2, 3);

    Derived_class1 DC1;
    DC1.DC1_func(5, 6, 7);
    DC1.printDetailsDC1();

    Derived_class2 DC2;
    DC2.DC2_func(50, 60, 70);
    DC2.printDetailsDC2();

    return 0;
}
