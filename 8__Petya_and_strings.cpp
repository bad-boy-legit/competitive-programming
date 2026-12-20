#include <bits/stdc++.h>
using namespace std;

int main (){
string w1 , w2;
cin >> w1;
cin >> w2;
for (int i = 0 ; i < w1.length(); i++){
    w1[i] = tolower(w1[i]);
    w2[i] = tolower(w2[i]);
    }
if (w1 < w2){
    cout << "-1";
}
else if (w1 > w2){
    cout << "1";
}
else {
    cout << "0";
}
return 0;
}