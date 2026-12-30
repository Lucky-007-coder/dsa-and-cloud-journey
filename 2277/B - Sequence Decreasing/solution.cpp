#include <iostream>
#include <algorithm>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while(t--) {
        int n;
        cin >> n;
 
        int mn = 1e9;
 
        for(int i = 0; i < n; i++) {
            int x;
            cin >> x;
 
            mn = min(mn, x);
        }
 
        if(mn <= n - 1) {
            cout << n << endl;
        }
        else {
            cout << 0 << endl;
        }
    }
 
    return 0;
}