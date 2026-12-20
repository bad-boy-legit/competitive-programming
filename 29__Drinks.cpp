#include <bits/stdc++.h>
using namespace std;
int main(){
int n;
cin >> n;
double summ = 0;
for (int i = 0; i < n; i++){
    int p;
    cin >> p;
    summ += p;
}
cout << fixed << setprecision(12);
cout << summ / n;










return 0;
}