#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) { 
        int n, q;
        cin >> n >> q;
        vector<int> a;
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            a.push_back(x);
        }
        for(int m = 0; m < q; m++) {
            int l, r, k;
            cin >> l >> r >> k;
            //two pointer approach for 
            //left and right end of the list
            int front = 0;
            int back = a.size();
            int sum = 0;
            for(int o = 0; o < a.size())
        }
    }
}