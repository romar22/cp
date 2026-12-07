#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s, int l = 0) {
    int r = s.size() - 1 - l;
    if (l >= r) return true;

    if (s[l] != s[r]) return false;

    return isPalindrome(s, l + 1);
}

int main() {


    return 0;
}