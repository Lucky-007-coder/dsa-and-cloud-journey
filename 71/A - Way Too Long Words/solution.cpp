#include<iostream>
using namespace std;
 
int main(){
    int t;
    cin >> t;
 
    while(t--){
        string w;
        cin >> w;
 
        int len = w.length();
 
        if(len > 10){
            cout << w[0] << len-2 << w[len-1] << endl;
        }
        else{
            cout << w << endl;
        }
    }
 
    return 0;
}