#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin >> n >> k;
int time_left = 240 - k;
int solved = 0;
for (int i = 1; i <= n; i++){
    int minutes = 5 * i;
if (time_left >= minutes){
    time_left -= minutes;
    solved++; 
} else{
    break;
    }  
}
cout << solved << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}