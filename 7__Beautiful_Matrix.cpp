#include <bits/stdc++.h>
using namespace std;
int main(){
int ans = 0;
for (int r = 1; r <= 5; r++){
    for (int c = 1; c <= 5; c++){
        int a;
        cin >> a;

        if (a == 1) {
            ans = abs(r - 3) + abs(c - 3);
        }
    }

}
cout << ans << endl;
return 0;

}