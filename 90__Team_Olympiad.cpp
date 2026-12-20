#include <bits/stdc++.h>
using namespace std;

void solve() {
    int t;
    cin >> t;

    int a[5005], b[5005], c[5005]; // arrays to store student positions
    int first = 0, second = 0, third = 0; // counters for each skill

    for (int i = 1; i <= t; i++) {
        int x;
        cin >> x;

        if (x == 1) {
            a[first] = i;
            first++;
        } else if (x == 2) {
            b[second] = i;
            second++;
        } else if (x == 3) {
            c[third] = i;
            third++;
        }
    }

    int w = min(first, min(second, third));
    cout << w << "\n";

    for (int i = 0; i < w; i++) {
        cout << a[i] << " " << b[i] << " " << c[i] << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
    solve();
    return 0;
}