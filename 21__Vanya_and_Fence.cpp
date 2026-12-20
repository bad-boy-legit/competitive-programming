#include <bits/stdc++.h>
using namespace std;
int main(){
int n , h;
int total_width = 0;
cin >> n >> h;
for (int i = 0; i < n; i++){
    int c;
    cin >> c;
    if (c > h){
        total_width += 2;
    } else {
        total_width +=1;
    }
}
cout << total_width;





return 0;
}