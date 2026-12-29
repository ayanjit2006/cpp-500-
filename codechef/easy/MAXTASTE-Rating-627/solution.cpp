#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        
        // Find the maximum of (a, b) and add it to the maximum of (c, d)
        int max_tastiness = max(a, b) + max(c, d);
        
        cout << max_tastiness << "\n";
    }
    
    return 0;
}