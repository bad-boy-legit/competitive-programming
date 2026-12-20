#include <bits/stdc++.h>
using namespace std;
void solve(){
    int k,r;
    cin >> k >> r;
for (int i = 1; i <= 10; i++){
    if ((i *k) % 10 == 0 or (i * k) % 10 == r){
        cout << i << "\n";
        break;
        } 
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
solve();
return 0;
}