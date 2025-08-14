#include "Test.h"

using namespace std;

int main(){
    int numRecords = 0;

    //WRITE RECORD
    ofstream writeFile("test.txt");
    if(writeFile.good()){
        cout << "Enter the score, followed by the amount the score is of. Press ctrl+z to stop entering scores." << endl;
        Test test;
        while(cin >> test){
            writeFile << test;
            numRecords++;
        }
        writeFile.close();
    }
    else{
        cout << "Problem opening file" << endl;
    }

    //READ RECORD
    ifstream readFile("test.txt");
    if(readFile.good()){
        Test test[numRecords+1];
        for (int x = 0; x < numRecords; x++){
            readFile >> test[numRecords];
            cout << test[numRecords] << endl;
        }
        readFile.close();
    }
    else{
        cout << "Problem opening file" << endl;
    }

    return 0;
}
