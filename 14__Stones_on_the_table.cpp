#include <bits/stdc++.h>
using namespace std;
int main(){
int count = 0;
int a;
cin >> a;
string b;
cin >> b;
for (int i = 0; i < a; i++){
    if (b[i] == b[i+1]){
        count ++;
    } 
}

cout << count;




return 0;
}