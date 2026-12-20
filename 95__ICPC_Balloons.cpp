#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
string s;
cin >> s;
int whole = 0;
for (int i = 0;i < n; i++){
    bool solved = false;

for (int j = 0; j < i; j++){
    if (s[i] == s[j]){
        solved = true;
        break;
    }
}
if (solved){
    whole += 1;
} else {
    whole +=2;
    }
}
cout << whole << "\n";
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