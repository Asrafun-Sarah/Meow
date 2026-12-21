#include<iostream>
#include<thread>

using namespace std ; 

void odd(){
    cout<<"These are odds : ";
    for(int i = 2 ; i < 20 ; i++){
        cout<<i<<" ";
        i++ ;
    }
    cout<<endl ;
}
void even(){
    cout<<"These are even : ";
    for(int i = 1 ; i < 20 ; i++){
        cout<<i<<" ";
        i++ ;
    }
    cout<<endl ;
}

int main(){
    thread t1(odd) ;
    t1.join();
    thread t2(even) ;
    t2.join();
    cout<<"Main function end \n";

    return 0 ;
}