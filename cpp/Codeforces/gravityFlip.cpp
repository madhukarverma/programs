#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    // sorting the array
    // selection sort
    for(int j = 0; j < n-1; j++) {
        int min_idx = j;
        for(int k = j; k < n; k++) {
            if(arr[k] < arr[min_idx]) {
                min_idx = k;
            }
        }
        int temp = arr[j];
        arr[j] = arr[min_idx];
        arr[min_idx] = temp;
    }
    // printing the array
    for(int l = 0; l < n; l++) {
        cout << arr[l] << " ";
    }
}