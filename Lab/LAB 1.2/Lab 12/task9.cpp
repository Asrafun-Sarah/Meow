#include<iostream>
#include<thread>
#include<mutex>
#include<condition_variable>

using namespace std;

int data = 0;
bool ready = false;

mutex mtx;
condition_variable cv;

void produce(){
    {
        lock_guard<mutex>lock(mtx);
        data = 10;
        ready = true;
        cout << "\nProduced\n";
    }
    cv.notify_one();
}

void consume(){
    unique_lock<mutex>lock(mtx);
    cv.wait(lock, []{return ready; });

    cout<<"Consumed: "<<data<<endl<<endl ;
}

int main(){
    thread t1(produce);
    thread t2(consume);

    t1.join();
    t2.join();
    return 0 ;
}