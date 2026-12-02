#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int j = 0; j < t; j++) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int dots = 0;
        int sum = 0;
        int flag = 0;

        for(int i = 0; i < n; i++) {
            if(s[i] == '.') {
                dots++;
            }
            // detecting if we reach # or the end of the string,
            // we then calculate if dots > 2, we can use 2 
            if(s[i] == '#' || i == n - 1){
                if(dots > 2) {
                    cout << 2 << endl;
                    flag = 1;
                    break;
                }
                else{
                    sum += dots;
                    dots = 0;
                }
            }
        }
        if(flag == 0) {
            cout << sum << endl;
        }
    }
}