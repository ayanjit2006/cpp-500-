#include <iostream>

using namespace std;

void solve() {
    int n, x;
    cin >> n >> x;
    
    // Check if the total tiles (x) can be distributed evenly among n players
    if (x % n == 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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