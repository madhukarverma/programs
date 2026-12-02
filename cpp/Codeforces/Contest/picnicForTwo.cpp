#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int l, a, b;
        cin >> l >> a >> b;
        set<int> strawberry = {0};
        set<int> blueberry = {0};
        int init_s = a;
        int init_b = b;
        while(!(strawberry.find(init_s) != strawberry.end())) {
            if(init_s >= l)
                init_s = init_s % l;
            strawberry.insert(init_s);
            init_s = (init_s + a) % l;
        }
        while(!(blueberry.find(init_b) != blueberry.end())) {
            if(init_b >= l)
                init_b = init_b % l;
            blueberry.insert(init_b);
            init_b = (init_b + b) % l;
        }
        set<int> result;
        set_intersection(strawberry.begin(), strawberry.end(), blueberry.begin(), blueberry.end(), std::inserter(result, result.begin()));

        cout << result.size() << endl;
    }
}