#include <bits/stdc++.h>
using namespace std;

int main() {
    // Time Complexity: O(1)
    stack<int> s;
    s.push(1); // [1]
    s.push(13); // [1, 13]
    cout << s.size() << endl; // 2
    s.pop(); // [1]
    cout << s.top() << endl; // 1
    s.pop(); // []
    cout << s.size() << endl; // 0
}