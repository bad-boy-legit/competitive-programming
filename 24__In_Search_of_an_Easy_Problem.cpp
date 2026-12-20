#include <bits/stdc++.h>
using namespace std;
int main(){
int a;
cin >> a;
bool is_hard = false;
for (int i = 0; i < a; i++){
    int b;
    cin >> b;
    if (b == 1){
        is_hard = true;
    }
}
if (is_hard){
    cout << "HARD";
}else{
    cout << "EASY";
}

return 0;
}