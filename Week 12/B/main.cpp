#include <iostream>
#include <thread>
#include <mutex>

using namespace std;

mutex myMutex;

/*void myFunc(string name){
    for(int i = 0; i < 10; i++){
        mylock.lock();
        cout << "Thread " << name << ": " << i << endl;
        mylock.unlock();
    }
}*/

void myFunc(string name){
    for(int i = 0; i < 10; i++){
        lock_guard<mutex> myLock(myMutex);
        cout << "Thread " << name << ": " << i << endl;
    }
}

int main(){
    thread mythread1(myFunc, "One");
    thread mythread2(myFunc, "Two");
    thread mythread3(myFunc, "Three");

    mythread1.join();
    mythread2.join();
    mythread3.join();
    return 0;
}
