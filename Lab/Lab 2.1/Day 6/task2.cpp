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

void bubbleSort(Node* head){

    if(head == nullptr)
        return;

    Node* i;
    Node* j;

    for(i = head; i->next != nullptr; i = i->next){

        for(j = head; j->next != nullptr; j = j->next){

            if(j->data > j->next->data){

                int temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }
}

void display(Node* head){

    while(head != nullptr){

        cout << head->data << " ";
        head = head->next;
    }
}

int main(){

    Node* head = new Node(29);
    head->next = new Node(10);
    head->next->next = new Node(14);
    head->next->next->next = new Node(37);
    head->next->next->next->next = new Node(13);

    bubbleSort(head);

    cout << "Sorted Linked List: ";

    display(head);

    return 0;
}