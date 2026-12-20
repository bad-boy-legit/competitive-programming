#include <bits/stdc++.h>
using namespace std;
void solve(){
    int a,b,c;
    cin >> a >> b >> c;
vector<int> coordinates = {a, b, c};
int min_val = coordinates[0];
int max_val = coordinates[0];
for (int x : coordinates){
    min_val = min(min_val, x);
    max_val = max(max_val, x);
    }
cout << max_val - min_val << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}