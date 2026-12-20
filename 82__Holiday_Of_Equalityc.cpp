#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
int sum = 0;
vector<int> a(n);
for (int i = 0; i < n;i++ ){
    cin >> a[i];
}
int max_val = *max_element(a.begin(), a.end());
for (int i = 0; i < n; i++){
sum += max_val - a[i];
}
cout << sum << "\n";

}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}