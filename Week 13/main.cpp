#include <iostream>
#include <algorithm>

using namespace std;

bool defaultIntSort(int i, int j){
    return i < j;//return true when i is less than j
}

int main(){
    int nums[] = {1, 5, 8, 9, 6, 7, 3, 4, 2, 0};
    int arraySize = sizeof(nums) / sizeof(nums[0]);
    string names[] = {"Marc", "Alex", "Kyle", "Gian"};

    int* result = find(nums, nums+10, 7);

    if(result == nums + 10){
        cout << "Not found" << endl;
    }else{
        cout << "Found at index " << result - nums << endl;
    }

    for(int num : nums) {cout << num << ", ";}
    cout << "\b\b \b" << endl;

    sort(begin(nums), end(nums), defaultIntSort);
    //sort(nums, nums + arraySize);
    //sort(nums, nums + 10);

    /*bool result2 = binary_search(nums, nums+10, 3);

    if(result2){
        cout << "Found" << endl;
    }else{
        cout << "Not Found" << endl;
    }*/

    for(int num : nums) {cout << num << ", ";}
    cout << "\b\b \b" << endl;
    sort(begin(names), end(names));

    for(string name : names) {cout << name << ", ";}
    cout << "\b\b \b" << endl;

    return 0;
}
