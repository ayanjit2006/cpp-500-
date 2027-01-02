# UWCOI20A - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Find maximum in an Array

Given a list of $N$ integers, representing height of mountains. Find the height of the tallest mountain.

### Input:
- First line will contain $T$, number of testcases. Then the testcases follow.
- The first line in each testcase contains one integer, $N$.
- The following line contains $N$ space separated integers: the height of each mountains.
### Output:

For each testcase, output one line with one integer: the height of the tallest mountain for that test case.

### Constraints
- $1 \leq T \leq 10$
- $1 \leq N \leq 100000$
- $0 \leq$ height of each mountain $\leq 10^9$
### Sample 1:
Input
Output
```
1
5
4 7 6 3 1
```
```
7
```

## Solution

**Language:** C++  
**Runtime:** 0.15 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T13:48:07.764Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/UWCOI20A)