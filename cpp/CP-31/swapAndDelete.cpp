#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        string s;
        cin >> s;
        int n = s.length();
        int z = 0;
        int o = 0;
        for(int j = 0; j < n; j++) {
            if(s[j] == '1')
                o++;
            else
                z++;
        }
        int ans = abs(z - o);
        if(ans >= 2)
            cout << max(z, o) << endl;
        else
            cout << ans << endl;
    }
}