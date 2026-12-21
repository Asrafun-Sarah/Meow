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

Node* front = nullptr;
Node* rear = nullptr;

void enqueue(int value){

    Node* newNode = new Node(value);

    if(front == nullptr){
        front = newNode;
        rear = newNode;
    }
    else{
        rear->next = newNode;
        rear = newNode;
    }
}

void frontElement(){

    if(front == nullptr){
        cout << "Queue is Empty";
        return;
    }

    cout << "Front Element: " << front->data;
}

int main(){

    enqueue(10);
    enqueue(20);
    enqueue(30);

    frontElement();

    return 0;
}