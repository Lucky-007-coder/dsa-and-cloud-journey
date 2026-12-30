#include <iostream>
#include <string>
using namespace std;
 
void solve() {
    int n;
    char c;
    string s;
    cin >> n >> c >> s;
 
    bool allSame = true;
    for (int i = 0; i < n; i++) {
        if (s[i] != c) {
            allSame = false;
            break;
        }
    }
    if (allSame) {
        cout << 0 << "
";
        return;
    }
 
    for (int i = n / 2; i < n; i++) {
        if (s[i] == c) {
            cout << 1 << "
" << i + 1 << "
";
            return;
        }
    }
 
    cout << 2 << "
" << n - 1 << " " << n << "
";
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}