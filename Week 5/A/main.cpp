#include <iostream>
#include <iomanip>
#include<fstream>

using namespace std;

ostream& formatGPA (ostream& s){
    s << fixed << setprecision(3) << setw(7);
    return s;
}

int main(){
    /*double gpa = 0;
    cout << "Enter a GPA (negative to quit): ";
    cin >> gpa;
    while (gpa > 0){
        cout << endl << formatGPA << gpa << endl;
        cout << "Enter a GPA (negative to quit): ";
        cin >> gpa;
    }*/

    ofstream myFile("myFile.txt");
    if (myFile.good()){
        cout << "File opened successfully" << endl;

        //write to the file
        myFile << "You were expecting a text file, but its me! DIO!" << endl;
        myFile.close();
    }
    else
        cout << "Problem opening file" << endl;
    //READ FROM FILE
    char myText[100];
    ifstream inFile("myFile.txt");
    if(inFile.good()){
        cout << "File opened successfully" << endl;
        inFile.getline(myText, 100);
        cout << myText;
    }
    else{
        cout << "Problem opening file" << endl;
    }
    inFile.close();

    return 0;
}
