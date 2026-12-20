#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
    vector<int> h(n), a(n);
int count = 0;
for (int i = 0; i < n; i++){
     cin >> h[i] >> a[i];
    }
for (int i = 0; i < n; i++){
    for (int j = 0; j < n ; j++){
        if (h[i] == a[j]){
            count++;
        }
    }
}
cout << count << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}