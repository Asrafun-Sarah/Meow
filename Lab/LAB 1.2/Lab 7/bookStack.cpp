#include<iostream>

using namespace std ;

# define SIZE 10

class Stack{
    char stck[SIZE] ;
    int tos ;
    public:
    Stack();
    void push(char ch) ;
    char pop() ;
};

Stack::Stack(){
    cout<<"Inside constructor ."<<endl ;
    tos = 0 ;
}

void Stack::push(char ch){
    if(tos==SIZE){
        cout<<"Stack is full ."<<endl ;
        return ;
    }
    stck[tos] = ch ;
    tos++ ;
}

char Stack::pop(){
    if(tos==0){
        cout<<"Stack is empty ."<<endl ;
        return 0 ;
    }
    tos-- ;
    return stck[tos] ;
}

int main(){
    Stack s ;
    s.push('a');
    s.push('b');
    s.push('c');
    s.push('d');
    s.push('e');
    s.push('f');
    s.push('g');
    s.push('h');
    s.push('i');
    s.push('j');
    s.push('k');
    s.push('l');

    for(int i = 0 ; i < 5 ; i++ ){
        cout<<"Pop : "<<s.pop()<<endl ;
    }

    return 0 ;
}