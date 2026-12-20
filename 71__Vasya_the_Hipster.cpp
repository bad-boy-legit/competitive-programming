#include <bits/stdc++.h>
using namespace std;
void solve(){
int a,b;
cin >> a >> b;
cout << min(a,b)<< " " << abs(a - b)/2 << "\n";

}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}