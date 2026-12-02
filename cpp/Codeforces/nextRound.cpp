#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main () {
    int n, k;
    cin >> n >> k;

    int a[n];
    for (int j = 0; j < n; ++j) {
        cin >> a[j]; // Reads space-separated integers
    }

    int target = a[k-1];
    //finding the element in the vector
    // if not found (-1) we print 0
    // if found at index(5), print 5
    int c = 0;
    for(int i = 0; i < n; i++) {
        if(a[i] >= target && a[i] != 0) {
            c++;
        }
    }
    cout << c;
}
