#include <iostream>
#include <algorithm> // for max function

using namespace std;

void solve() {
    int a, b, c;
    cin >> a >> b >> c;
    // Find the maximum of the three throw distances
    cout << max({a, b, c}) << "\n";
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