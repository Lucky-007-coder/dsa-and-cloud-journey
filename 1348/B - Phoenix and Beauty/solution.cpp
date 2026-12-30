#include<iostream>
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
    set<int> s;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        s.insert(x);
    }
 
    if ((int)s.size() > k) {
        cout << -1 << '
';
        return;
    }
 
    vector<int> pattern(s.begin(), s.end());
 
    while ((int)pattern.size() < k) {
        pattern.push_back(1);
    }
 
    cout << n * k << '
';
    for (int i = 0; i < n; i++) {
        for (int val : pattern) {
            cout << val << ' ';
        }
    }
    cout << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}