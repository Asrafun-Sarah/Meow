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

void sortedInsert(Node*& sorted, Node* newNode){

    if(sorted == nullptr || sorted->data >= newNode->data){

        newNode->next = sorted;
        sorted = newNode;
    }
    else{

        Node* current = sorted;

        while(current->next != nullptr &&
              current->next->data < newNode->data){

            current = current->next;
        }

        newNode->next = current->next;
        current->next = newNode;
    }
}

void insertionSort(Node*& head){

    Node* sorted = nullptr;
    Node* current = head;

    while(current != nullptr){

        Node* next = current->next;

        sortedInsert(sorted, current);

        current = next;
    }

    head = sorted;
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

    insertionSort(head);

    cout << "Sorted Linked List: ";

    display(head);

    return 0;
}