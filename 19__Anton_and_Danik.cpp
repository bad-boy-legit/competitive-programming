#include <bits/stdc++.h>
using namespace std;
int main(){
int count = 0, countE = 0;
int a;
string b;
cin >> a;
cin >> b;
for (char c : b){
    if (c == 'A'){
        count++;
    }else if (c == 'D'){
        countE++;
    }
}
if (count > countE){
    cout << "Anton";
}else if ( count < countE){
    cout << "Danik";
}else{
    cout << "Friendship";
}





return 0;
}