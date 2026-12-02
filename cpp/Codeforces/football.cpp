#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int c_0 = 0;
    int c_1 = 0;
    string danger = "NO";
    for(int i = 0; i < s.size(); i++) {
        if(s[i] == '1') {
            c_0 = 0;
            c_1++;
            if(c_1 >= 7)
                danger = "YES";
        }
        else {
            c_1 = 0;
            c_0++;
            if(c_0 >= 7)
                danger = "YES";
        }
    }
    cout << danger << endl;
}