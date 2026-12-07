#include <bits/stdc++.h>
using namespace std;

int main() {
    // First In First Out (FIFO)
    queue<int> q;
    q.push(1); // [1]
    q.push(3); // [3, 1]
    q.pop(); // [3]
    q.push(4); // [4, 3]
    cout << q.size() << endl; // 2
    cout << q.front() << endl; // 4
}