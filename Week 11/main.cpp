#include <iostream>
#include <vector>
#include "DemoObj.h"

using namespace std;

void printMenu(){
    cout << "\n\n" <<
            "\t1. Add a new Item to end of Vector\n" <<
            "\t2. Replace item at specified location\n" <<
            "\t3. Insert item at specified location\n" <<
            "\t4. Delete item at specified location\n" <<
            "\t5. Print one item from specified location\n" <<
            "\t6. Print all\n" <<
            "\t7. Quit\n" << endl;
}

int getChoice(int low, int high){
    int choice = low - 1;
    while(choice < low || choice > high){
        cout << "\nEnter a choice between " << low << " and " << high << ": ";
        cin >> choice;
    }

    return choice;
}

template <typename T>
void addOne(vector<T> &v, T val){
    v.push_back(val);
}

/*
    replace one position in the vector with a new value
*/
template <typename T>
void replaceItem(vector<T>& v, T val, int locn) {
    v[locn] = val;
}

// alternate replace
template <typename T>
void replaceItem2(vector<T>& v, T val, int locn) {
    v.at(locn) = val;
}

template<typename T>
void insertItem(vector<T> &v, T item, int locn = 0){
    v.insert(v.begin() + locn, item);
}

template<typename T>
void deleteItem(vector<T> &v, int locn){
    v.erase(v.begin() + locn);
}

template<typename T>
void printOne(vector<T> &v, int locn){
    cout << v.at(locn) << endl;
}

template<typename T>
void printAll(vector<T> v){
    for(T ob : v){
        cout << ob << endl;
    }
    /*for(int i = 0; i < v.size(); i++){
        cout << v[i] << endl;
    }*/

    /*typename vector<T>::iterator i;
    for(i = v.begin(); i != v.end(); i++){
        cout << *i << endl;
    }*/
}

int main(){
    int choice = 0;
    bool quit = false;
    int location = 0;
    DemoObject obj1(42, "Life, the universe"), obj2(47, "birthday"), obj3(13, "Its a good life");
    vector<DemoObject> stuff = {obj1, obj2, obj3};
    DemoObject obj;
    do{
        printMenu();
        choice = getChoice(1,7);
        switch(choice){
            case 1:
                cin >> obj;
                addOne(stuff, obj);
                break;
            case 2:
                location = getChoice(0, stuff.size() - 1);
                cin >> obj;
                replaceItem(stuff, obj, location);
                //replaceItem2(stuff, obj, location);
                break;
            case 3:
                location = getChoice(0, stuff.size()-1);
                cin >> obj;
                insertItem(stuff, obj, location);
                break;
            case 4:
                location = getChoice(0, stuff.size()-1);
                deleteItem(stuff, location);
                break;
            case 5:
                location = getChoice(0, stuff.size()-1);
                printOne(stuff, location);
                break;
            case 6:
                printAll(stuff);
                break;
            case 7:
                quit = true;
                cout << "G O O D B Y E" << endl;
                break;
            default:
                cout << "Does not compute!" << endl;
        }
    }while(!quit);
    return 0;
}
