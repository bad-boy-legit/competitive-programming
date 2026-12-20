#include <bits/stdc++.h>
using namespace std;
int main (){
int n;
int k;
int num = 0;
int a[50];
cin >> n >> k;
for (int s = 0; s < n; s++){
    cin >> a[s];
}
for (int s = 0; s < n; s++){
    if (a[s] >= a[k-1] and a[s] > 0){
        num ++;  
    }
}
cout << num;
return 0;
}