    #include <bits/stdc++.h>

    using namespace std;

    int main() {

        int t;
        cin >> t;

        for(int i = 0; i < t; i++) {
            int a, b;
            int xK, yK;
            int xQ, yQ;
            cin >> a >> b;
            cin >> xK >> yK;
            cin >> xQ >> yQ;

            set<pair<int, int>> king = {};
            set<pair<int, int>> queen = {};

            //All eight points around the King
            king.insert({xK + a, yK + b});
            king.insert({xK + a, yK - b});
            
            king.insert({xK - a, yK + b});
            king.insert({xK - a, yK - b});
            
            king.insert({xK + b, yK + a});
            king.insert({xK + b, yK - a});
            
            king.insert({xK - b, yK + a});
            king.insert({xK - b, yK - a});

            //All eight points around the Queen
            queen.insert({xQ + a, yQ + b});
            queen.insert({xQ + a, yQ - b});
            
            queen.insert({xQ - a, yQ + b});
            queen.insert({xQ - a, yQ - b});
            
            queen.insert({xQ + b, yQ + a});
            queen.insert({xQ + b, yQ - a});
            
            queen.insert({xQ - b, yQ + a});
            queen.insert({xQ - b, yQ - a});

            vector<pair<int, int>> forks;
            set_intersection(king.begin(), king.end(), queen.begin(), queen.end(), back_inserter(forks));

            cout << forks.size() << endl;
        }
        return 0;
    }