#include <bits/stdc++.h>
using namespace std;
int main(){
string a , b;
cin >> a >> b;
int left = 0;
int right = a.length() - 1;
while (left < right){
    char temp = a[left];
    a[left] = a[right];
    a[right] = temp;
    left ++;
    right--;
}
if (a == b){
    cout << "YES" << "\n";
} else {
    cout << "NO" << "\n";
}



return 0;
}