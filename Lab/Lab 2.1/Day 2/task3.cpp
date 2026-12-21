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

void insertAtBeginning(Node* &head, int value){

    Node* newNode = new Node(value);

    newNode->next = head;

    head = newNode;
}
void display(Node* head){

    while(head != nullptr){
        cout << head->data << " ";
        head = head->next;
    }
}

int main(){

    Node* head = nullptr;

    insertAtBeginning(head,20);
    insertAtBeginning(head,10);
    insertAtBeginning(head,5);

    display(head);

    return 0;
}