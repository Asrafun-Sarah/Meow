#include<iostream>
#include<thread>

using namespace std ;

void task1(){
    cout<<"This is thread no 1.\n";
}
void task2(){
    cout<<"This is threa no 2 .\n";
}

int main(){
    thread t1(task1) ;
    thread t2(task2);
    t1.join();
    t2.join();

    cout<<"main function.\n";

    return 0 ;
}