#include <bits/stdc++.h>
using namespace std;
void solve(){
    string a,b,c;
    cin >> a;
    cin >> b;
    cin >> c;
string combined = a + b;
sort(combined.begin(), combined.end());
sort(c.begin(),c.end());
if (combined == c){
    cout <<"YES\n";
}else{
    cout << "NO\n";
    }
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}