#include <bits/stdc++.h>
using namespace std;
void solve(){
string s;
    getline(cin, s);
set<char> letters;
for (char c : s){
    if (c >= 'a' and c <= 'z'){
        letters.insert(c);
        }
    }
cout << letters.size() << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
solve();
return 0;
}