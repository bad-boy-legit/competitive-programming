#include <bits/stdc++.h>
using namespace std;
int main(){
int a;
int current_people = 0;
int max_people = 0;
cin >> a;
for (int i = 0; i < a; i++){
int b , c; 
cin >> b >> c;
current_people -= b;
current_people += c;
if (current_people > max_people){
    max_people = current_people;
}
}
cout << max_people;






return 0;
}