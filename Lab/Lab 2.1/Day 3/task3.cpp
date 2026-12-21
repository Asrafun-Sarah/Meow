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

class Stack{
private:
    Node* top;

public:

    Stack(){
        top = nullptr;
    }

    void push(int value){

        Node* newNode = new Node(value);

        newNode->next = top;

        top = newNode;

        cout << value << " pushed into stack." << endl;
    }

    void pop(){

        if(top == nullptr){
            cout << "Stack Underflow" << endl;
            return;
        }

        Node* temp = top;

        cout << temp->data << " popped from stack." << endl;

        top = top->next;

        delete temp;
    }

    void peek(){

        if(top == nullptr){
            cout << "Stack is Empty" << endl;
            return;
        }

        cout << "Top Element : " << top->data << endl;
    }

    void display(){

        if(top == nullptr){
            cout << "Stack is Empty" << endl;
            return;
        }

        Node* temp = top;

        cout << "Stack : ";

        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }

    bool isEmpty(){
        return top == nullptr;
    }
};

int main(){

    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    s.display();

    s.peek();

    s.pop();

    s.display();

    return 0;
}