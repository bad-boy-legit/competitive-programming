#include <bits/stdc++.h>
using namespace std;
void solve(){
long long a,b,c;
cin >> a >> b >> c;
if (a + ( c % 2) > b){
    cout << "First\n";
} else {
    cout << "Second\n";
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