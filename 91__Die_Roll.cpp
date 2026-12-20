#include <bits/stdc++.h>
using namespace std;
void solve(){
    int y,w;
    cin >> y >> w;
int a = 7- max(y,w),b = 6;
cout << a / gcd(a, b) << "/" << b / gcd(a, b);
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    solve();
    return 0;
}