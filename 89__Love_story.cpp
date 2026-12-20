#include <bits/stdc++.h>
using namespace std;
void solve(){
    string s;
    cin >> s;
int count  = 0;
string word = "codeforces";
for (int i  = 0; i < 10; i++){
    if (s[i] != word[i]){
        count++;
    }
}
cout << count << "\n";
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