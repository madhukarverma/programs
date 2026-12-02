#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {-4, 4, -4, 4, -4, 4};

    int size = nums.size();

    vector<int> positive;
    vector<int> negative;

    for(int i = 0; i < size; i++) {
        if(nums[i] > 0)
            positive.push_back(nums[i]);
        else
            negative.push_back(nums[i]);
    }

    vector<int> resultant;
    for(int i = 0; i < size/2; i++) {
            resultant.push_back(positive[i]);
            resultant.push_back(negative[i]);
    }
}