#include <iostream>
#include <string>

using namespace std;

int main() {
    int n;
    cin >> n;

    string result = "";

    for (int i = 0; i < n; i++) {
        string word;
        cin >> word;

        int len = word.length();
        if (len > 10) {
            result += word[0] + to_string(len - 2) + word[len - 1] + "\n";
        } else {
            result += word + "\n";
        }
    }

    cout << result;

    return 0;
}