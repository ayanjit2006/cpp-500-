#include <iostream>
using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        
        // Check if n is a multiple of 4
        if(n % 4 == 0) {
            cout << "Good\n";
        } else {
            cout << "Not Good\n";
        }
    }
    return 0;
}