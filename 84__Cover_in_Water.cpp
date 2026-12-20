#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
string s;
cin >> s;
int count = 0;
int streak = 0;
bool has_three = false;
for (int i = 0; i < n;i++){
    if (s[i] == '.'){
        count++;
        streak++;
        if(streak == 3){
            has_three = true;
        }
    } else {
        streak = 0;
    }
}
if(has_three){
    cout << 2 << "\n";
} else {
    cout << count << "\n";
}
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
return 0;
}