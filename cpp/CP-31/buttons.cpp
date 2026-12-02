#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        
        if(a + c > b + c) {
            cout << "First" << endl;
        }
        else if (b + c > a + c) {
            cout << "Second" << endl;
        }
        else if(a == b) {
            if(c % 2 == 0)
                cout << "Second" << endl;
            else
                cout << "First" << endl;
        }
       
    }
}