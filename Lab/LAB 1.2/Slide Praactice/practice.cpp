#include<iostream>

using namespace std ; 

class fly{
    public:
    void flyable(){
        cout<<"Fly\n";
    }
};
class swim{
    public:
    void swimable(){
        cout<<"Swim\n";
    }
};
class duck : public fly , public swim{
    public:
    void quack(){
        cout<<"Quack\n";
    }
};

int main(){
    duck d ;
    d.quack();
    d.swimable();
    d.flyable();
}