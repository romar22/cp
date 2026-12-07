#include <bits/stdc++.h>
using namespace std;

int main() {
    // multi-dimentional array
    vector<vector<int>> v2(5, vector<int>(5, 0));

    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    // this remove method is O(n);
    v.erase(v.begin() + 1); // index 1
    v.erase(v.end()-1); // last element
    v.erase(v.begin(), v.begin() + 2); // remove 1 and 2
    return 0;
}