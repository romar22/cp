#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_map<int, int> um;
    um[1] = 5; // [(1, 5)]
    um[3] = 14; // [(1, 5); (3, 14)]
    um[2] = 7; // [(1, 5); (3, 14); (2, 7)]
    um.erase(2); // [(1, 5); (3, 14)]
    cout << um[1] << '\n'; // 5
    cout << um.count(7) << '\n' ; // 0 - checks if key exist
    cout << um.count(1) << '\n' ; // 1

    map<int, int> m;
    m[3] = 5; // [(3, 5)]
    m[11] = 4; // [(3, 5); (11, 4)]
    m[10] = 491; // [(3, 5); (10, 491); (11, 4)]
    cout << m.lower_bound(10)->first << "" << m.lower_bound(10)->second << '\n'; // 10 491
    cout << m.upper_bound(10)->first << "" << m.upper_bound(10)->second << '\n'; // 11 4
    m.erase(11); // [(3, 5); (10, 491)]
    if (m.upper_bound(10) == m.end())


    return 0;
}