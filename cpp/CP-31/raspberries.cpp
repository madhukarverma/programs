#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n, k;
        cin >> n >> k;
        int pos_disp = k;
        int even = 0;
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            if(x % 2 == 0)
                even++;
            //if x is divisible by k we return 0
            if(x % k == 0) {
                pos_disp = 0;
                continue;
            }
            else{
                if(pos_disp > k - x % k) {
                    pos_disp = k - x % k;
                }
            }
        }
        //special case for 4
        if(k == 4) {
            if(even == 1 && pos_disp != 0)
                cout << 1 << endl;
            else if(even >= 2)
                cout << 0 << endl;
            else if(pos_disp == 3)
                cout << 2 << endl;
            else
                cout << pos_disp << endl;
        }
        else
            cout << pos_disp << endl;
    }
}