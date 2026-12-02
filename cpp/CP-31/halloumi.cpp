#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        unsigned long long n;
        cin >> n;
        float l, r = 0.0;
        if(n % 2 == 0) {
            for(int j = 3; j < n; j += 2) {
                if((n - (j-1)/2) % j == 0) {
                    l = (n - (j-1)/2) / j;
                    r = l + j - 1;
                }
            }
        }
        cout << "left = " << l << endl;
        cout << "right = " << r << endl;
    }
}