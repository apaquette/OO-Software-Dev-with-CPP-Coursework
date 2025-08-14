#include <iostream>
#include "Priority.h"

//from geeksforgeeks
template <typename T>
void insertSort(T arr[], int n){
    int i, j;
    T key;
    for (i = 1; i < n; i++){
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main(){
    Priority priorities[] = {Priority(10, "getting sleep"), Priority(5, "doing homework")};
    int nums[] = {10,5,3,15,6};

    //Priority class array sort
    insertSort(priorities, 2);
    for(Priority priority : priorities){
        std::cout << priority << std::endl;
    }

    //integer array sort
    insertSort(nums, 5);
    for(int num : nums){
        std::cout << num << std::endl;
    }
    return 0;
}
