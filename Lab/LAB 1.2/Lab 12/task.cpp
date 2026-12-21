#include<iostream>
#include<thread>

using namespace std ; 

void task(){
    cout<<"This is thread."<<endl ;
}

int main(){
    thread t(task) ;
    t.join();
    cout<<"Main function.\n";
    return 0 ;
}
