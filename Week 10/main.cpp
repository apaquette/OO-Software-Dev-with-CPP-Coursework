#include <iostream>
#include <vector>

using namespace std;

template<typename t>
void printVector(vector<t>& v){
    for(int i = 0; i < v.size(); i++){
        cout << v[i] << ((i % 20 == 19) ? "\n" : " ");
    }
}

int main(){
    vector<int> v;
    for(int i = 0; i < 100; i++){
        cout << v.size() << ":" << v.capacity() << endl;
        v.push_back(i);
    }

    cout << v.at(50) << endl;
    v.at(50) = 42;
    cout << v.at(50) << endl;

    cout << v[51] << endl;
    v[51] = 43;
    cout << v[51] << endl;

    cout << v.front() << endl;
    v.front() = 111;
    cout << v.front() << endl;

    cout << v.back() << endl;
    v.back() = 999;
    cout << v.back() << endl;

    cout << "size: " << v.size() << endl;
    v.push_back(4242);
    cout << "size: " << v.size() << endl;
    cout << v.back() << endl;
    v.pop_back();
    cout << v.back() << endl;


    printVector(v);
    cout << endl << endl;

    v.assign(5, 42);

    printVector(v);
    cout << endl;
    vector<int>::iterator i;
    for(i = begin(v); i != begin(v) + 3; i++){
        cout << *i << " ";
    }
    cout << endl;
    i = begin(v);
    cout << &i << endl;

    return 0;
}
