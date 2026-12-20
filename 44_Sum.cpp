#include <bits/stdc++.h>
using namespace std;
void solve(){
    int t;
    cin >> t;
for (int i = 0; i < t; i++){
    int a,b,c;
    cin >> a >> b >> c;
if ( a + b == c || a + c == b || c + b == a){
    cout << "Yes" << "\n";
} else{
        cout << "NO" << "\n";
         }
    }
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}