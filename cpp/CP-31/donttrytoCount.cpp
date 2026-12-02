#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n, m;
        cin >> n >> m;
        
        string x, s;
        cin >> x;
        cin >> s;

        // checking if the string x already exists in s?
        if(x.find(s) != string::npos) {
            cout << 0 << endl;
            continue;
        }
        //checking for condition where a is doubled till the 
        int count = 0;
        while(x.find(s) == string::npos && count < 8) {
            x += x;
            count++;
        }

        // checking if count is still 0 then not found else found
        if(count > 5) {
            cout << -1 << endl;
        }
        else {
            cout << count << endl;
        }
    }
}