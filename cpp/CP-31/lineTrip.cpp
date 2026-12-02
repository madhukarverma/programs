#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n, x;
        cin >> n >> x;

        // array
        int a[n + 1];
        for(int k = 0; k < n; k++){
            cin >> a[k];
        }
        a[n] = x;
        
        int low = a[0];
        int diff;
        for(int j = 0; j < n; j++) {
            if(j == n - 1) {
                diff = (x - a[j]) * 2;
            }
            else {
                diff = a[j+1] - a[j];
            }
            if(diff > low) {
                low = diff;
            }
        }
        cout << low << endl;
    }
}