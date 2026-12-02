#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int a, b;
        cin >> a >> b;

        //if point lies on diagonal
        if(a == b)
            cout << a << endl;
        //if the point lies above the diagonal
        else if(a - b > 1)
            cout << -1 << endl;
        //if x-coordinate is less than b
        else if(a < b)
            cout << b << endl;
        else
            cout << a+1 << endl;
    }

}