#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;

        string s;
        cin >> s;
        vector<int> abc;
        for(int j = 0; j < n; j++) {
            // instruction 1 found, 'i' document is sent to 
            // the top of the vector
            if(s[j] == '1') {
                abc.push_back(j+1);
            }
            // printing from memory
            else if(s[j] == '2') {
                // vector is NOT empty, pop it
                if(abc.empty() == false) {
                    abc.pop_back();
                    abc.push_back(j+1);
                }
            }
        }
        
        cout << "Ans: ";
        // what is inside the vector
        for(int k = 0; k < abc.size(); k++) {
            cout << abc[k];
        }
        cout << endl;
    }
}