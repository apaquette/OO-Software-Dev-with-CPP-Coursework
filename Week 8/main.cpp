#include <iostream>

using namespace std;

int main(){
    //int ages[2][4] = {{1,2,3,4},{5,6,7,8}};
    //int ages[2][4] = {1,2,3,4,5,6,7,8};
    //imagine
    /*int otherAges[2][4] = {1,2,3,4,5,6,7,8};
    int ages[2][4] = {1,2,3,4,5,6,7,8};

    cout << ages[0][2] << endl;
    cout << ages[1][0] << endl;
    cout << *(ages[0]) << endl;
    cout << *(ages[0]+2) << endl;
    cout << **(ages + 2) << endl;
    cout << *(*(ages) + 2) << endl;*/

    int ages[5][3] = {
        {111,112,113},
        {211,212,213},
        {311,312,313},
        {411,412,413},
        {511,512,513},
    };
    cout << ages + 3 << endl;
    cout << *(ages+3) << endl;
    cout << **(ages+3) << endl;
    cout << *(*(ages + 3)) << endl;

    return 0;
}
