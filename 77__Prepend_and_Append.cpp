#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
    string s;
    cin >> s;
int left = 0;
int right = n - 1;
while (left < right and s[left] != s[right]){
    left++;
    right--;
    } 
cout << right - left + 1 << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);   
    int t;
    cin >> t;
    while(t--){
        solve();
    }
return 0;
}