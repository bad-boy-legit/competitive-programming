#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++){
    cin >> a[i];
}
for (int i = 0; i < n;i++){
int count = 0;
    for (int j = 0; j < n;j++){
        if (a[i] == a[j]){
            count++;
        }
    }
if (count == 1){
    cout << i + 1 << "\n";
    break;
        }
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