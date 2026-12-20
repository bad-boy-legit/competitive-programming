#include <bits/stdc++.h>
using namespace std;
void solve(){
    string n;
    cin >> n;
int sum = 0;
for (char c : n){
    sum += c - '0';
}
cout << sum << "\n";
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