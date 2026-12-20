#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
int current_zeros = 0;
int max_zeros = 0;
for (int i = 0; i < n; i++){
    if (a[i] == 0){
        current_zeros++;
        max_zeros = max(max_zeros, current_zeros);
    } else {
        current_zeros = 0;
    }
}
cout << max_zeros << "\n";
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