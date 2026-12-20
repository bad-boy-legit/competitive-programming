#include <bits/stdc++.h>
using namespace std;
void solve(){
    char c;
    cin >> c;
if (c == 'c' or c == 'o' or c == 'd' or c == 'e' or c == 'f' or c == 'r' or c == 's' ){
    cout << "YES\n";
}else {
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