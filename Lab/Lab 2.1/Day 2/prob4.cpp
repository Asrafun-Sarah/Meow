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

int main(){

    Node* head=new Node(10);

    head->next=new Node(20);

    head->next->next=new Node(30);

    Node* temp=head;

    cout<<"Address\t\tData\tNext Address"<<endl;

    while(temp!=nullptr){

        cout<<temp<<"\t";
        cout<<temp->data<<"\t";
        cout<<temp->next<<endl;

        temp=temp->next;
    }

    return 0;
}