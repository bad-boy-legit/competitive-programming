#include <bits/stdc++.h>
using namespace std;
int main(){
string a;
int lucky_number = 0;
cin >> a;
for (char c : a){
    if (c == '4' or c == '7' ){
        lucky_number++;
    }
}
if (lucky_number == 4 or lucky_number == 7){
    cout << "YES";
}else{
    cout << "NO";
}





return 0;
}