#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++){
    cin >> a[i];
}
bool swapped = true;
while(swapped){
    swapped = false;
    for (int i = 1; i < n - 1; i++){
        if (a[i - 1] < a[i] && a[i] > a[i + 1]){
            swap(a[i],a[i+1]);
            swapped = true;
    }
}
}
if(is_sorted(a.begin(),a.end())){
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
    while(t--){
        solve();
    }
    return 0;
}