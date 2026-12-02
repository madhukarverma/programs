#include <bits/stdc++.h>
using namespace std;

int main() {
    unsigned long long int n;
    unsigned long long int k;
    cin >> n >> k;
    unsigned long long int mid;
    if(n % 2 != 0)
        mid = (n + 1) / 2;
    else
        mid = n / 2;

    if(k <= mid) {
        cout << k*2 -1;
    }
    else {
        cout << 2 * (k - mid);
    }
    
}