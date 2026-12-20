#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
    vector<int> ans;
    int power = 1;
    while ( n > 0) {
        int digit  = n % 10;
        if (digit != 0){
            digit  = digit * power;
            ans.push_back(digit);
        }
        power *= 10;
        n /= 10;
    }
cout << ans.size() << "\n";
for (int c : ans){
    cout << c << " ";

    }
cout << "\n";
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