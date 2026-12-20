#include <bits/stdc++.h>
using namespace std;
void solve(){
int n,x;
cin >> n >> x;
    vector<int> a(n + 1);
    a[0] = 0;
for (int i = 1; i <= n; i++) {
    cin >> a[i];
}
int ans = 0;
for (int i = 1; i <= n; i++){
    ans = max(ans, a[i] - a[i-1]);
}
ans = max(ans, 2 * (x - a[n]));
cout << ans << "\n";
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