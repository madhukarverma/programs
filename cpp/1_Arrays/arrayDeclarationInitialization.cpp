#include <iostream>
using namespace std;

int main() {

    // DECLARATION
    // Declaration of array of size 5, of type int
    int arr[5];
    // finding the size of the array
    int size = sizeof(arr)/sizeof(int);
    cout << "Elements of first array : " << endl;
    // running a loop to print the element of the array
    for(int i =0; i<size; i++) {
        // elements of array holds garbage value
        cout << arr[i] << " ";
    }
    cout << endl;

    // INITIALIZATION
    // Partial Initialization
    int s[4] = {5, 7};
    // size of array s
    int size2 = sizeof(s)/sizeof(int);
    // printing elements of array s
    cout << "Elements of second array : " << endl;
    for(int j=0; j<size2; j++) {
        // elements which are not initialized hold the default value of 0
        cout << s[j] << " ";
    }
    cout << endl;

    return 0;
}