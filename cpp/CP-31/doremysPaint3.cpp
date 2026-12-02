#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;
        // taking input of array
        int arr[n];
        for(int j = 0; j < n; j++) {
            cin >> arr[j];
        }
        if(n == 2) {
            cout << "Yes" << endl;
            continue;
        }
        int count_a = 0;
        int b = 0;
        int sum = 0;
        for(int k = 0; k < n; k++) {
            sum += arr[k];
            if(arr[k] == arr[0]) {
                count_a++;
            }
            else {
                b = arr[k];
            }
        }
        int count_b = 0;
        // checking if even
        if(n % 2 == 0) {
            // checking if count of a = n?
            if(count_a == n) {
                cout << "Yes" << endl;
                continue;
            }
            // checking if count of a = n/2
            else if(count_a == (n / 2)) {
                // finding the count of element b in the array
                for(int l = 0; l < n; l++)
                    if(arr[l] == b)
                        count_b++;
                // checking if count of b = count of a
                if(count_b == count_a)
                    cout << "Yes" << endl;
                else
                    cout << "No" << endl;
            }
            // since, count of a is neither the full length
            // nor half the length, answer is "No"
            else {
                cout << "No" << endl;
            }
        }
        else if(n % 2 != 0){
            if(count_a == n) {
                cout << "Yes" << endl;
                continue;
            }
            // finding the count of element b in the array
            for(int l = 0; l < n; l++)
                if(arr[l] == b)
                    count_b++;
            // checking if difference between count of a and 
            // count of b = 1 and also if they satisfy the eqn.
            if(abs(count_a - count_b) == 1 && (count_a*arr[0] + count_b*b) == sum)
                cout << "Yes" << endl;
            else
                cout << "No" << endl;
        }
    }
}
// this shit took me 2 hrs honestly
// should've used a hash map directly