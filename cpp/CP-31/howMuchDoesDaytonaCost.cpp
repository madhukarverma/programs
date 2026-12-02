    #include <bits/stdc++.h>
    using namespace std;

    int main() {
        int t;
        cin >> t;
        for(int i = 0; i < t; i++) {
            int n, k;
            cin >> n >> k;
            int flag = 0;
            for(int j = 0; j < n; j++) {
                int x;
                cin >> x;
                if(x == k) {
                    flag++;
                }
            }
            if(flag == 0)
                cout << "NO" << endl;
            else
                cout << "YES" << endl;
        }
    }