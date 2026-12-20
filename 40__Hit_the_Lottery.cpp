#include <bits/stdc++.h>
using namespace std;
void solve(){
    int money;
    cin >> money;

int bills[] = {100, 20, 10, 5, 1};
int total_type = sizeof(bills) / sizeof(bills[0]);
int count = 0;
for (int i = 0; i < total_type;i++){
count += money / bills[i];
money = money % bills[i];
if (money == 0){
    break;
}
}
cout << count << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
solve();
return 0;
}