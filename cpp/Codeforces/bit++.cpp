#include <bits/stdc++.h>
#include <string.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    int total = 0;
    for(int i = 0; i < n; i++) {
        string s;
        cin >> s;
        if(s.compare("++X") == 0 || s.compare("X++") == 0)
            total++;
        else if(s.compare("--X") == 0 || s.compare("X--") == 0)
            total--;
    }
    cout << total;
}