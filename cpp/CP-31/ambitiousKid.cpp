#include <bits/stdc++.h>
using namespace std;

int main () {
    int N;
    cin >> N;
    int min = INT_MAX;
    for(int i = 0; i < N; i++) {
        int A;
        cin >> A;
        if(abs(A) < min)
            min = abs(A);
    }
    cout << min;
}