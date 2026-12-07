#include <bits/stdc++.h>
using namespace std;

int main() {
    // allows duplicated values and automatically sorted.
    multiset<int> ms;
    ms.insert(1); // [1]
    ms.insert(14); // [1, 14]
    ms.insert(9); // [1, 9, 14]
    ms.insert(2); // [1, 2, 9, 14]
    ms.insert(9); // [1, 2, 9, 9, 14]
    ms.insert(9); // [1, 2, 9, 9, 9, 14]
    cout << ms.count(4) << '\n'; // 0
    cout << ms.count(9) << '\n'; // 3
    cout << ms.count(14) << '\n'; // 1
    // The begin(), end(), lower_bound(), and upper_bound() operations work the same way
    // they do in the normal sorted set.

    return 0;
}