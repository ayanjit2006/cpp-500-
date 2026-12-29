#include <iostream>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        // (n + 3) / 4 is a standard trick for ceil(n / 4) using integer arithmetic
        int cars = (n + 3) / 4;
        cout << cars << "\n";
    }
    return 0;
}