#include <bits/stdc++.h>
using namespace std;
int main(){
int a;
cin >> a;
int year = a + 1;
while ( year > a ){
    string s = to_string(year);
    bool has_duplicates = false;
        for (int i = 0; i < 4; i++){
            for (int j = i + 1; j < 4; j++){
                if (s[i] == s[j]){
                    has_duplicates = true;
                
                }
            }
        }

    if (!has_duplicates){
        cout << year;
        break;
    }
        year ++;
    
}



return 0;
}