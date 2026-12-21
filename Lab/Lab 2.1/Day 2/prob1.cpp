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
void insertAtEnd(Node* &head, int value){

    Node* newNode = new Node(value);

    if(head == nullptr){
        head = newNode;
        return;
    }
    Node* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }
    temp->next = newNode;
}
void display(Node* head){

    while(head != nullptr){
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}
int main(){

    Node* head = nullptr;

    insertAtEnd(head,10);
    insertAtEnd(head,20);
    insertAtEnd(head,30);
    insertAtEnd(head,40);

    cout<<"Linked List : ";
    display(head);

    return 0;
}