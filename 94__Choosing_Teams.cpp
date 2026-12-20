#include <bits/stdc++.h>
using namespace std;
void solve(){
int n,k;
cin >> n >> k;
vector<int> teams(n);
for (int i =0; i < n; i++){
    cin >> teams[i];
}
sort(teams.begin(), teams.end());
int count = 0;
for (int i = 0; i < n;i++){
    if (teams[i] + k <= 5){
        count++;
    }
}
cout << count / 3 << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}