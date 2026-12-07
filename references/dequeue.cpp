#include <bits/stdc++.h>
using namespace std;

int main() {
    // double ended queue and is a combination of a stack and a queue
    deque<int> d;
    d.push_front(1); // [1]
    d.push_back(2); // [1, 2]
    d.push_front(3); // [3, 1, 2]
    d.push_back(4); // [3, 1, 2, 4]
    d.pop_back(); // [3, 1, 2]
    d.pop_front(); // [1, 2]
}