#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

Node* top = nullptr;

void push(int value){

    Node* newNode = new Node(value);

    newNode->next = top;

    top = newNode;
}

void peek(){

    if(top == nullptr){
        cout << "Stack is Empty";
        return;
    }

    cout << "Top Element: " << top->data;
}

int main(){

    push(10);
    push(20);
    push(30);

    peek();

    return 0;
}