#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin >> n;
int total = 0;
for (int i = 0; i < n; i++){
    string shape;
    cin >> shape;
    if (shape == "Tetrahedron") total += 4;
    else if (shape == "Cube") total += 6;
    else if (shape == "Octahedron") total += 8;
    else if(shape == "Dodecahedron") total += 12;
    else if (shape == "Icosahedron") total += 20;

    }
cout << total << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}