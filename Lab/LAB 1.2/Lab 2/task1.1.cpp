#include<iostream>
#include<string>

using namespace std;

class A{
    private:
    int a;
    protected:
    int b;
    public:
    friend class B;
};
class B{
    public:
    void func(A &obj){
        obj.a=5;
        obj.b=4;
        cout<<obj.a<<obj.b<<endl;
    }
};

int main(){
    B obj1;
    A obj2;
    obj1.func(obj2);

    return 0;
}