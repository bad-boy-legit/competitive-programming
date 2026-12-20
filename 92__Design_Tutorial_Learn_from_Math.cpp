#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
if (n % 2 == 0){
    cout << 4 <<  " " << n - 4 << "\n";
} else if (n % 2 != 0){
    cout << 9 << " " << n - 9 << "\n";
} 
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}