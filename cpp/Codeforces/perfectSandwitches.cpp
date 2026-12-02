#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int a, b;
        cin >> a >> b;
        if(a == 1 && b == 1)
            cout << -1 << endl;
        else if(a <= b)
            cout << -1 << endl;
        //finding out gcd of two numbers
        else {
            while (b != 0) {
                int temp = b;
                b = a % b;
                a = temp;
            }
            if(a >= 1)
                cout << a << endl;
            else
                cout << -1 << endl;
        }
    }
}