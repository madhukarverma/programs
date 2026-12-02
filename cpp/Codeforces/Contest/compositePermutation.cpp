#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;

        if(n == 1 || n == 2 || n == 3) {
            cout << -1;
        }
        else {
            for(int j = 1; j <= n; j++) {
                if(j == 1) {
                    cout << 4;
                }
                else if(j == 4) {
                    cout << 1;
                }
                else {
                    cout << j;
                }
                cout << " ";
            }
        }
        cout << endl;
    }
}