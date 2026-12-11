/*
Pre-published AI-generated template:
https://github.com/Sushant-8/Atcoder_template
*/
#include <bits/stdc++.h>
using namespace std;

// --- Type Aliases ---
using ll  = long long;
using ld  = long double;
using ull = unsigned long long;

using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi  = vector<int>;
using vll = vector<ll>;
using vpi = vector<pii>;

// --- Macros ---
#define rep(i, start, end) for (int i = (start); i < (end); ++i)
#define repn(i, start, end) for (int i = (start); i <= (end); ++i)
#define per(i, start, end) for (int i = (end) - 1; i >= (start); --i)

#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x)   ((int)(x).size())
#define fi      first
#define se      second
#define pb      push_back

// --- Constants ---
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 9;
const int MOD = 1e9 + 7;
const ld EPS = 1e-9;

// --- Debugging Infrastructure ---
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " = "; _print(x); cerr << "\n";
#else
#define debug(x)
#endif

void _print(ll t) { cerr << t; }
void _print(int t) { cerr << t; }
void _print(string t) { cerr << t; }
void _print(char t) { cerr << t; }
void _print(ld t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(ull t) { cerr << t; }

template <class T, class V> void _print(pair<T, V> p);
template <class T> void _print(vector<T> v);
template <class T> void _print(set<T> v);
template <class T, class V> void _print(map<T, V> v);
template <class T> void _print(multiset<T> v);

template <class T, class V>
void _print(pair<T, V> p) {
    cerr << "{";
    _print(p.fi);
    cerr << ",";
    _print(p.se);
    cerr << "}";
}

template <class T>
void _print(vector<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T>
void _print(set<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T>
void _print(multiset<T> v) {
    cerr << "[ ";
    for (T i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

template <class T, class V>
void _print(map<T, V> v) {
    cerr << "[ ";
    for (auto i : v) {
        _print(i);
        cerr << " ";
    }
    cerr << "]";
}

// --- Main Solution ---
void solve() {

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    // Uncomment if multiple test cases exist:
    // int t;
    // cin >> t;
    // while (t--) solve();

    solve();

    return 0;
}
