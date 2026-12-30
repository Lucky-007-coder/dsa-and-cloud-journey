#include<iostream>
#include<algorithm>
using namespace std;
 
int main() {
   string s;
   cin >> s;
 sort(s.begin(), s.end());
   int count = 0;
   for(int i=0;i<s.length();i++){
     if(s[i]!= s[i+1]){
        count++;
     }
   }
 cout << (count % 2 == 0 ? "CHAT WITH HER!" : "IGNORE HIM!");
 return 0;
}