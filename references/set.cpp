#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us;
    us.insert(1); // [1]
    us.insert(4); // [1, 4] in arbitrary order
    us.insert(2); // [1, 4, 2] in arbitrary order
    us.insert(1); // [1, 4, 2] in arbitrary order
    // the add method did nothing because 1 was already in the set
    cout << us.count(1) << endl; // 1
    us.erase(1); // [2, 4] in arbitrary order
    cout << us.count(5) << endl; // 0
    us.erase(0); // [2, 4] in arbitrary order
    // if the element to be removed does not exist, nothing happens
    for(int element : us){
        cout << element << "";
    }
    cout << endl;

    set<int> s;
    s.insert(1); // [1]
    s.insert(14); // [1, 14]
    s.insert(9); // [1, 9, 14]
    s.insert(2); // [1, 2, 9, 14]
    cout << *s.upper_bound(7) << '\n'; // 9
    cout << *s.upper_bound(9) << '\n'; // 14
    cout << *s.lower_bound(5) << '\n'; // 9
    cout << *s.lower_bound(9) << '\n'; // 9
    cout << *s.begin() << '\n'; // 1
    auto it = s.end();
    cout << *(--it) << '\n'; // 14
    s.erase(s.upper_bound(6)); // [1, 2, 14]

    // for (auto it = us.begin(); it != us.end(); it++) {
    //     cout << *it << " ";
    // }

    return 0;
}