#include <bits/stdc++.h>
using namespace std;
int main(){
string a;
cin >> a;
int upper = 0, lower = 0;
for (char c : a){
    if (isupper(c)) upper++;
    else if (islower(c)) lower++;
}
if (lower >= upper){
    for (char &c : a) c =  tolower(c);
}else{
    for (char &c : a) c = toupper(c);
}
cout << a << "\n";
return 0;
}