#include <bits/stdc++.h>
using namespace std;
void solve(){
string s;
cin >> s;
int i  = 0;
while (i < (int)s.size()){
    if (s[i] =='.'){
        cout << 0;
        i++;
    } else if(s[i + 1] == '.'){
        cout << 1;
        i+= 2;
    } else {
        cout << 2;
        i+= 2;
    }
}
cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}