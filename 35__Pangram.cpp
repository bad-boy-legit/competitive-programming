#include <iostream>
#include <cctype>
#include <string>
#include <set>

using namespace std;

void solve(){
    int a;
    cin >> a;

    string b;
    cin >> b;

    if (a < 26){
        cout << "NO\n";
        return; 
    }

    set<char> letters;
    for (char c : b){
        letters.insert(tolower(c));
    }

    if (letters.size() == 26){
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}