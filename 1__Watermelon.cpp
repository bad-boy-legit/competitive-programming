#include <iostream>
using namespace std;

int main() {
    int w;
    cin >> w;

    // Weight must be an even number greater than 2
    if (w % 2 == 0 && w > 2) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}