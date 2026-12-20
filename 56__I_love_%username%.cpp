#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
int count = 0;
int current_max = a[0];
int current_min = a[0];
for (int i = 1; i < n;i++){
    if(a[i] > current_max){
        count++;
        current_max = a[i];
    } else if (a[i] < current_min){
        count++;
        current_min = a[i];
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