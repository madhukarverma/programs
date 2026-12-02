#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {1,1,1,2,2,3,4,4,4,4,4};
    int k = 2;

    unordered_map<int, int> hash_map;
    vector<int> res;
    int max_count = 0;

    for(int i = 0; i < nums.size(); i++) {
        int key = nums[i];
        if(hash_map.count(key) > 0) {
            hash_map[key] += 1;
            if(hash_map[key] > max_count) {
                max_count = hash_map[key];
            }
        }
        else {
            hash_map.insert({key, 1});
        }
    }
    for(auto i = hash_map.begin(); i != hash_map.end(); i++)
        cout << i->first << ": " << i->second << endl;
    cout << max_count << endl;
}
