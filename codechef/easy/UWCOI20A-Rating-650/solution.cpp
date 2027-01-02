#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    
    
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        
        int tallest = 0; // Constraints state height >= 0
        for(int i = 0; i < n; i++) {
            int height;
            cin >> height;
            // Update the maximum height on the fly (O(1) space complexity)
            tallest = max(tallest, height);
        }
        
        cout << tallest << "\n";
    }
    return 0;
}