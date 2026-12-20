#include <bits/stdc++.h>
using namespace std;
void solve(){
vector<int> distance(4);
for (int i = 0; i < 4; i++){
    cin >> distance[i];
}
int count = 0;
for (int i = 1; i < 4; i++){
    if (distance[i] > distance[0]){
        count++;
    }
        }
cout << count << "\n";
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