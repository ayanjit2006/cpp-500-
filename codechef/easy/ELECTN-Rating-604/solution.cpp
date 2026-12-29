#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    
    // Loop for each test case
    while (t--) {
        int n, x;
        cin >> n >> x;
        
        int count = 0;
        
        // Check each person's age
        for (int i = 0; i < n; i++) {
            int age;
            cin >> age;
            
            // If the person's age is at least X, they can vote
            if (age >= x) {
                count++;
            }
        }
        
        // Print the result for this test case
        cout << count << endl;
    }
    
    return 0;
}