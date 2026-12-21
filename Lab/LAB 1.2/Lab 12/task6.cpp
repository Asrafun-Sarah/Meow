#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>

using namespace std;

mutex mtx;

condition_variable cv;

bool ready = false;

void task(){
    unique_lock<mutex>lock(mtx);

    cv.wait(lock,[]{ return ready;});

    cout<<"\nWorker thread proceeds\n"<<endl ;
}

void setReady(){
    {
        lock_guard<mutex> lock(mtx);
        ready = true;
    }
    cv.notify_one(); 
}

int main(){
    thread t1(task);
    thread t2(setReady);

    t1.join();
    t2.join();

    cout<<"This is main section"<<endl ;
    return 0 ;
}