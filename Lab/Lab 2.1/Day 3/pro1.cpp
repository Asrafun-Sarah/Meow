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

int main(){

    push(10);
    push(20);
    push(30);

    Node* temp = top;

    cout << "Stack after Push: ";

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}