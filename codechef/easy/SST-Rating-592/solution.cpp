#include <iostream>
using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;
    
    // Comparing 2 * a and b is the same as comparing 10 * a and 5 * b
    if (2 * a > b) {
        cout << "FIRST\n";
    } else if (2 * a < b) {
        cout << "SECOND\n";
    } else {
        cout << "ANY\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}