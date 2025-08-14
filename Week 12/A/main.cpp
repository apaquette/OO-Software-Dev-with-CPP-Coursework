#include <iostream>
#include <thread>

using namespace std;

void myFunc(string name){
    for(int i = 0; i < 10; i++){
        cout << "Thread " << name << ": " << i << endl;
    }
}

void getUInput(){
    string name = "world";
    cout << "Give me your name: ";
    cin >> name;
    cout << "Hello " + name << endl;
}

long fib(long n){
    long result = 0;

    if(n > 1){
        result = fib(n - 1) + fib(n - 2);
    }else if(n == 1){
        result = 1;
    }else{
        result = 0;
    }

    return result;
}

void runFib(long n){
    long result = fib(n);
    cout << "Fib(" << n << ") = " << result;
}

int main(){
    long target = 50;
    long result;
    cout << "Give me a number to calculate Fibonacci sequence for: ";
    cin >> target;
    thread threadInput(getUInput);
    result = fib(target);

    threadInput.join();
    cout << "Fib(" << target << ") = " << result;

    return 0;
}
