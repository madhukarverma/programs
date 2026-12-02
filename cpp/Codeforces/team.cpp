#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    // counter for implementations
    int imp = 0;
    for(int i = 0; i < n; i++) {
        int p, v, t;
        cin >> p >> v >> t;
        if((p == 1 and v == 1) or (v == 1 and t == 1) or (p == 1 and t == 1)) {
            imp++;
        }
    }
    cout << imp << endl;
}