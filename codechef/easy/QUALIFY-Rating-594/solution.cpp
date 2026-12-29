#include <iostream>

using namespace std;

void solve() {
    int x, a, b;
    cin >> x >> a >> b;
    
    // Calculate total points: 1 point for each easy problem (A), 2 for each hard (B)
    int total_points = a + (2 * b);
    
    if (total_points >= x) {
        cout << "Qualify\n";
    } else {
        cout << "NotQualify\n";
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