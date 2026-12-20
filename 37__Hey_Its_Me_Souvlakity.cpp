#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int k = 0;
    for (char c : s) {
        if (c == '1') {
            k++;
        }
    }

    if (k <= 1) {
        cout << 0 << "\n";
    } else if (k == 2) {
        cout << 1 << "\n";
    } else {
        int first = s.find('1');
        int last = s.rfind('1');
        cout << last - first << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}