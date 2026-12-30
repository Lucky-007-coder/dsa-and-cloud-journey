#include<iostream>
 
//    5 10  split 5 like that the maximun no of teams: no of members in team * minimum skill in each team
//       x = 10
// 7 11 2 9 5 -> sort -> 2 5 7 9 11,  2*1 X, 2*2 X, 2*3 X,2*4 X,2*5 YES , but only one team
//                                    11*1 > 10 YES, 9*2 > 10 Yes
// Let i choose the skill with 7, only can take members in group > 7 like 9,11
#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
 
    sort(a.rbegin(), a.rend()); // sort descending
 
    int teams = 0;
    int teamSize = 0;
    for (long long skill : a) {
        teamSize++;
        if (teamSize * skill >= x) {
            teams++;
            teamSize = 0;
        }
    }
 
    cout << teams << '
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