#include <bits/stdc++.h>
using namespace std;

int main () {
    int t;
    cin >> t;
    
    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;
        char x;
        int maximum = 0;
        int less = 0;
        int great = 0;
        for(int j = 0; j < n; j++) {
            cin >> x;
            if(x == '<') {
                less++;
                if (great != 0) {
                    if(maximum < great)
                        maximum = great;
                    great = 0;
                }
            }
            else {
                great++;
                if (less != 0) {
                    if(maximum < less)
                        maximum = less;
                    less = 0;
                }
            }
        }
        if(max(less, great) > maximum)
            maximum = max(less, great);
        cout << maximum + 1 << endl;
    }
    return 0;
}