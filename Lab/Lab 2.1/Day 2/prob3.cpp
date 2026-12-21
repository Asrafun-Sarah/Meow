#include<iostream>
using namespace std;

class Node{

public:

    int data;
    Node* next;

    Node(int value){
        data=value;
        next=nullptr;
    }
};

void insert(Node* &head,int value){

    Node* newNode=new Node(value);

    if(head==nullptr){
        head=newNode;
        return;
    }

    Node* temp=head;

    while(temp->next!=nullptr){
        temp=temp->next;
    }

    temp->next=newNode;
}

void search(Node* head,int key){

    int position=1;

    while(head!=nullptr){

        if(head->data==key){
            cout<<"Found at Position "<<position<<endl;
            return;
        }

        position++;

        head=head->next;
    }

    cout<<"Not Found"<<endl;
}

int main(){

    Node* head=nullptr;

    insert(head,10);
    insert(head,20);
    insert(head,30);
    insert(head,40);

    search(head,30);

    return 0;
}