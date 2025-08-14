#include <iostream>
#include <vector>

#include "DemoObject.h"

using namespace std;

/*
    print a menu
*/
void printMenu() {
    cout << "\n\n" <<
        "\t1. Add new item to end ofVector\n" <<
        "\t2. Replace item at specified location\n" <<
        "\t3. Insert item at specified location\n" <<
        "\t4. Delete item at specified location\n" <<
        "\t5. Print one item from specified location\n" <<
        "\t6. Print all\n" <<
        "\t7. Quit" << endl;
}

/*
    get and return a choice - validate that it meets high and low limits
*/
int getChoice(int low, int high) {
    int choice = low - 1;

    while (choice < low || choice > high) {
        cout << "\nEnter a choice between " << low << " and " << high << ": ";
        cin >> choice;
    }

    return choice;
}

void addOne() {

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

/*
    insert an item at a specified location
*/
template <typename T>
void insertItem(vector<T> &v, T val, int locn = 0) {
    v.insert(v.begin() + locn, val);
}

/*
    delete a specified position in the vector
*/
void deleteItem() {

}

/*
    print a specified item from the vector
*/
void printOne() {

}

/*
    iterate through the vector printing each item
*/
template <typename T>
void printAll(vector<T> v) {
    for (T ob : v) {
        cout << ob << endl;
    }
}

//alternate solution for printAll
template <typename T>
void printAll2(vector<T> v) {
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << endl;
    }
}

//alternate solution for printAll
template <typename T>
void printAll3(vector<T> v) {
    typename vector<T>::iterator i;
    
    for (i = v.begin(); i != v.end(); i++) {
        cout << *i << endl;
    }
}



int main() {

    bool quit = false;
    int choice = 0;

    // a few DemoObject to put in the vector
    DemoObject obj1(42, "Life, the universe, and everything."),
        obj2(47, "Birthday"),
        obj3(13, "It's a good life.");

    // Start with something in the Vector
    vector<DemoObject> stuff = { obj1, obj2, obj3 };
    int location = 0;
    DemoObject obj;

    do {
        printMenu();
        choice = getChoice(1, 7);

        switch (choice) {
        case 1:
            addOne();
            break;
        case 2:
            location = getChoice(0, stuff.size() - 1);
            cin >> obj;
            replaceItem2(stuff, obj, location);
            break;
        case 3:
            location = getChoice(0, stuff.size()-1);
            cin >> obj;
            insertItem(stuff, obj, location);
            break;
        case 4:
            deleteItem();
            break;
        case 5:
            printOne();
            break;
        case 6:
            printAll3(stuff);
            break;
        case 7:
            quit = true;
            cout << "G O O D B Y E" << endl;
            break;
        default:
            cout << "Does not compute!" << endl;
        }

    } while (!quit);

    return 0;
}