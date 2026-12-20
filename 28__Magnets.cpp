#include <bits/stdc++.h>
using namespace std;
int main(){
int n;
cin >> n;
string prev = " ";
int count = 0;
for (int i = 0; i < n; i++){
    string current;
    cin >> current;

    if (current != prev){
        count ++;
    }
    prev = current; 
}


cout << count;
return 0;
}