#pragma once
#include <bits/stdc++.h>
using namespace std;

// Debug printing is disabled automatically on the judge (ONLINE_JUDGE defined).
#ifdef ONLINE_JUDGE
#define debug(...) ((void)0)
#else

// Forward declarations (needed so nested containers resolve correctly)
template<typename T> void __print(const T& x);
template<typename A, typename B> void __print(const pair<A, B>& p);
template<typename T> void __print(const vector<T>& v);
template<typename T> void __print(const deque<T>& v);
template<typename T> void __print(const set<T>& v);
template<typename T> void __print(const multiset<T>& v);
template<typename T> void __print(const unordered_set<T>& v);
template<typename K, typename V> void __print(const map<K, V>& m);
template<typename K, typename V> void __print(const unordered_map<K, V>& m);

// Generic range printer
template<typename C>
void __printRange(const C& c) {
    cerr << "[";
    bool first = true;
    for (const auto& x : c) {
        if (!first) cerr << ", ";
        first = false;
        __print(x);
    }
    cerr << "]";
}

// Normal types (int, long long, string, char, bool, ...)
template<typename T>
void __print(const T& x) {
    cerr << x;
}

// Pair
template<typename A, typename B>
void __print(const pair<A, B>& p) {
    cerr << "{";
    __print(p.first);
    cerr << ", ";
    __print(p.second);
    cerr << "}";
}

// Containers
template<typename T> void __print(const vector<T>& v) { __printRange(v); }
template<typename T> void __print(const deque<T>& v) { __printRange(v); }
template<typename T> void __print(const set<T>& v) { __printRange(v); }
template<typename T> void __print(const multiset<T>& v) { __printRange(v); }
template<typename T> void __print(const unordered_set<T>& v) { __printRange(v); }
template<typename K, typename V> void __print(const map<K, V>& m) { __printRange(m); }
template<typename K, typename V> void __print(const unordered_map<K, V>& m) { __printRange(m); }

// Multiple arguments
template<typename... Args>
void dbg(const Args&... args) {
    int i = 0;
    ((cerr << (i++ ? ", " : ""), __print(args)), ...);
    cerr << '\n';
}

#define print(...) cerr << "[" << #__VA_ARGS__ << "] = ", dbg(__VA_ARGS__)

#endif