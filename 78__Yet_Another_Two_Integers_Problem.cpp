#include <bits/stdc++.h>
using namespace std;
void solve(){
int a,b;
cin >> a >> b;
int d = abs(a-b);
cout << (d+9)/10 << "\n";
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