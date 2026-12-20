#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
set<int> passed_levels;
int p;
cin >> p;
for (int i = 0; i < p; i++){
    int levels;
    cin >> levels;
    passed_levels.insert(levels);
}
int q;
cin >> q;
for (int i = 0; i < q; i++){
    int levels;
    cin >> levels;
    passed_levels.insert(levels);
}
if ((int)passed_levels.size() == n) {
        cout << "I become the guy.\n";
    } else {
        cout << "Oh, my keyboard!\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}