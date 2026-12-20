#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n,m;
    cin >> n >> m;
for (int r = 1; r <= n; r++){
    if (r % 2 != 0){
        for (int c = 1; c <= m; c++){
             cout << "#";
        }
     }else{
        if ((r / 2) % 2 != 0){
            for (int c = 1; c <= m; c++){
                if (c == m) cout << "#";
                else cout << ".";
            }
        } else{
            for (int c = 1; c <= m; c++) {
                    if (c == 1) cout << "#";
                    else cout << ".";
            }
        }
     }
      cout << "\n";
 }
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}