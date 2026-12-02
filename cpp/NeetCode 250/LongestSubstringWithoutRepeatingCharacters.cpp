#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    // checking and returning 0 if size of s is 0
    if(s.size() == 0) {
        cout << 0 << endl;
        return 0;
    }
    // checking and returning 1 if size of s is 1
    if(s.size() == 1) {
        cout << 1 << endl;
        return 0;
    }

    int hash_table[26] = {0};
    int max = 1;
    int temp = 0;

    for(int i = 0; i < s.size(); i++) {
        int val = (int) s[i];
        // falls under lowercase letter
        if(val >= 97 && val <= 122) {
            cout << s[i] << endl;
            // unique letter encountered
            if(hash_table[val - 97] == 0) {
                hash_table[val - 97] = 1;
                temp++;
            }
            // repetition found
            else {
                if(temp > max) {
                    max = temp;
                    memset(hash_table, 0, sizeof(hash_table));
                }
            }
        }
        // does not fall under a lowercase letter
        else {
            if(temp > max) {
                max = temp;
                memset(hash_table, 0, sizeof(hash_table));
            }
        }
    }
    cout << max << endl;
}