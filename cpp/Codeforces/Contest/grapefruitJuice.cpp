#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n, k, p;
        cin >> n >> k >> p;
        vector<int> a;
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            a.push_back(x);
        }

        sort(a.begin(), a.end());

        for (auto i : a)
            cout << i << " ";

        cout << endl;

        for(int j = 0; n / k ; j += k) {
            int s = accumulate(a.begin(), a.end(), 0);
            
        }
    }
}