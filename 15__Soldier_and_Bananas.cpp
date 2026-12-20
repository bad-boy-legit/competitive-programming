#include <bits/stdc++.h>
using namespace std;
int main(){
int temp_cost = 0;
int k, n, w;
cin >> k >> n >> w;
for (int i = 1; i <= w; i++){
   temp_cost += i * k;
}
if (temp_cost > n) {
    cout << temp_cost - n;
} else {
    cout << 0;
}



return 0;
}