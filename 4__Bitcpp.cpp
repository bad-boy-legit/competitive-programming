#include <bits/stdc++.h>
using namespace std;
int main (){
int n;
int num = 0;
cin >> n;
for (int i = 0; i < n; i++ ){
    string y;
    cin >> y;
    if (y[1] == '+'){
        num ++;
    }  else{
        num --;
    }
}

cout << num;
return 0;
}