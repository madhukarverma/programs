#include <bits/stdc++.h>
using namespace std;

int main () {
    vector<vector<int>> matrix = {{1,2,3},{4,5,6},{7,8,9},{1,4,5}};

    int rows = matrix.size();
    int cols = matrix[0].size();

    int start = 0;
    int end = cols;

    vector<int> res;

    for(int i = 0; i < cols; i++) {
        for(int j = 0; j < rows; j++) {
            // left to right
            if(j == end) {
                res.push_back(matrix[i][j]);
            }
        }
    }

    for(int i = 0; i < res.size(); i++) {
        cout << res[i] << endl;
    }
}