#include <bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> v(4);
for (int i = 0; i < 4; i++) {
        cin >> v[i];
    }
sort(v.begin(), v.end());
int a = v[3] - v[0];
int b = v[3] - v[1];
int c = v[3] - v[2];
cout << a << " " << b << " " << c << '\n';
return 0;

}