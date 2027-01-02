#include <bits/stdc++.h>
using namespace std;

int main() {
    // This line speeds up input/output operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while(t--) {
        int n;
        cin >> n;
        
        int arr[n];
        for(int i = 0; i < n; i++) {
            cin >> arr[i]; // Fixed from a[i] to arr[i]
        }
        
        // 1. Sort the array in ascending order
        sort(arr, arr + n);
        
        // 2. The largest element is at the end
        int largest = arr[n - 1];
        int second_largest = 0;
        
        // 3. Find the first distinct element by going backwards
        for(int i = n - 2; i >= 0; i--) {
            if(arr[i] != largest) {
                second_largest = arr[i];
                break;
            }
        }
        
        // 4. Print the sum of the two distinct numbers
        cout << largest + second_largest << "\n";
    }
    
    return 0;
}