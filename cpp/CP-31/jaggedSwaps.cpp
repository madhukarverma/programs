#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;

    for(int f = 0; f < t; f++) {
        int n;
        cin >> n;

        int a[n];
        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        //
        int small = a[0];
        int smallest = a[0];
        for(int i = 1; i < n; i++) {
            if(smallest > a[i]) {
                smallest = a[i];
                break;
            }
        }

        if(small == smallest)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

}