#include <bits/stdc++.h>
using namespace std;
void solve(){
    string s;
    cin >> s;
for (char &c : s){
    c = toupper(c);
}
if (s == "YES"){
    cout << "YES\n";
}else{
    cout << "NO\n";
    }
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;
    cin >> t;
while (t--){
    solve();
    }
return 0;
}