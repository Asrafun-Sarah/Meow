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

void dequeue(){

    if(front == nullptr){
        cout << "Queue Underflow";
        return;
    }

    Node* temp = front;

    front = front->next;

    if(front == nullptr){
        rear = nullptr;
    }

    delete temp;
}

int main(){

    enqueue(10);
    enqueue(20);
    enqueue(30);

    dequeue();

    Node* temp = front;

    cout << "Queue after Dequeue: ";

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}