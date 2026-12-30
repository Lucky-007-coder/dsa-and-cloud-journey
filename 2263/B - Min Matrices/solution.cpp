#include <iostream>
#include <vector>
 
using namespace std;
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    if (k < n || k > 2 * n - 1) {
        cout << -1 << "
";
        return;
    }
 
    vector<vector<int>> a(n, vector<int>(n, 0));
    int s = 2 * n - k; // Number of shared row & column minimums
    int cur = 1;
 
    // 1. Place 1..s on the main diagonal
    for (int i = 0; i < s; ++i) {
        a[i][i] = cur++;
    }
 
    // 2. Place s+1..n in the first column for the remaining rows
    for (int i = s; i < n; ++i) {
        a[i][0] = cur++;
    }
 
    // 3. Place n+1..k in the first row for the remaining columns
    for (int j = s; j < n; ++j) {
        a[0][j] = cur++;
    }
 
    // 4. Fill all remaining cells with k+1..n^2
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (a[i][j] == 0) {
                a[i][j] = cur++;
            }
        }
    }
 
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << a[i][j] << (j + 1 == n ? "" : " ");
        }
        cout << "
";
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}