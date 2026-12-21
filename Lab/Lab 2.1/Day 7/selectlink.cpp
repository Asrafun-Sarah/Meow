#include<iostream>

using namespace std ; 

struct Node{
    int data ; 
    Node* next ;
};

int main(){
    int n ;
    cout<<"Enter the size of the linked list : ";
    cin>>n ;

    Node* head = NULL ;
    Node* tail = NULL ;

    cout<<"Enter the elements of the linked list: ";

    for(int i = 0 ; i < n ; i++){
        int value ; 
        cin>>value ;

        Node* newNode = new Node ;
        newNode->data = value ;
        newNode->next = NULL ;

        if(head == NULL){
            head = newNode ;
            tail = newNode ; 
        }
        else{
            tail->next = newNode ;
            tail = newNode ;
        }
    }

    cout<<"Input : ";
    Node* temp = head ; 

    while(temp != NULL){
        cout<<temp->data<<" ";
        temp = temp->next ;
    }

    Node* current = head ;

    while(current!=NULL){
        Node* minNode = current ;
        Node* j = current->next ; 

        while(j!=NULL){
            if(j->data < minNode->data){
                minNode = j ;
            }
            j = j->next ;
        }
        if(minNode != current){
            int temp = minNode->data ;
            minNode->data = current->data ;
            current->data = temp ;
        }
        current = curren->next ;
    }

    cout<<"\nSorted linked list : ";
    temp = head ;

    while(temp )


}


    // Sorted linked list
    cout << "\nSorted linked list: ";

    temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}