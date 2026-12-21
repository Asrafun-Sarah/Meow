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

void insertAtEnd(Node* &head,int value){

    Node* newNode = new Node(value);

    if(head==nullptr){
        head = newNode;
        return;
    }

    Node* temp=head;

    while(temp->next!=nullptr){
        temp=temp->next;
    }

    temp->next=newNode;
}

void deleteNode(Node* &head,int value){

    if(head==nullptr){
        return;
    }

    if(head->data==value){
        Node* temp=head;
        head=head->next;
        delete temp;
        return;
    }

    Node* current=head;

    while(current->next!=nullptr && current->next->data!=value){
        current=current->next;
    }

    if(current->next==nullptr){
        cout<<"Value Not Found"<<endl;
        return;
    }

    Node* temp=current->next;

    current->next=temp->next;

    delete temp;
}

void display(Node* head){

    while(head!=nullptr){
        cout<<head->data<<" ";
        head=head->next;
    }

    cout<<endl;
}

int main(){

    Node* head=nullptr;

    insertAtEnd(head,10);
    insertAtEnd(head,20);
    insertAtEnd(head,30);
    insertAtEnd(head,40);

    cout<<"Before Deletion : ";
    display(head);

    deleteNode(head,30);

    cout<<"After Deletion : ";
    display(head);

    return 0;
}