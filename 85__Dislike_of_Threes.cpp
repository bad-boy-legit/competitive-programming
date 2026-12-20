#include <bits/stdc++.h>
using namespace std;
void solve(){
int k;
cin >> k;
vector<int> a;
for (int x = 0; x < 2000;x++){
    if (x % 3 != 0 && x % 10 != 3){
        a.push_back(x);
    }
}
cout << a[k - 1] << "\n";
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