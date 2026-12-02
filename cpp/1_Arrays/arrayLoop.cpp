#include <iostream>
using namespace std;

int main() {

    int arr[5] = {242, 254, 1453, -34, 62};

    // initializing the minimum element to the maximum value
    int minimum_element = INT_MAX;
    // finding the smallest element in the array
    for(int i = 0; i<5; i++) {
        if(arr[i] < minimum_element) 
            minimum_element = arr[i];
    }

    cout << "The minimum element in the array is : ";
    cout << minimum_element << endl;

    return 0;
}   