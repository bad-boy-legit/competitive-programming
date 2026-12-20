#include <bits/stdc++.h>
using namespace std;
void solve(){
    string integer;
    cin >> integer;
int left_sum = (integer[0] - '0') + (integer[1] - '0') + (integer[2] - '0');
int right_sum = (integer[3] - '0') + (integer[4] - '0') + (integer[5] - '0');
if (left_sum == right_sum){
    cout << "YES\n";
} else {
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
