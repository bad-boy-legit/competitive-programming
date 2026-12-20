#include <bits/stdc++.h>
using namespace std;
void solve(){
    int t;
    cin >> t;
    for (int i = 0; i < t; i++){
        int n;
        cin >> n;
    if ( n % 2 == 0){
        cout << (n / 2) - 1 << "\n";
    } else {
cout << n / 2 << "\n";
    }
}
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    solve();
return 0;
}