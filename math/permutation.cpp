#include <bits/stdc++.h>
using namespace std;

void permutation() {
    vector<int> p = {1, 2, 3};

    do {
        for (int x : p) {
            cout << x << " ";
        }
        cout << '\n';

    } while (next_permutation(p.begin(), p.end()));
}

int main() {
    permutation();

    return 0;
}