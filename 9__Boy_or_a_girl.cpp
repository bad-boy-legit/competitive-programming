#include <bits/stdc++.h>
using namespace std;
int main(){
string word;
cin >> word;
 int count = 0; 
for (int i = 0; i < word.length() ; i++){

bool seen_before = false;
for (int o = 0; o < i; o++){
    if (word[i] == word[o]){
        seen_before = true;
        break;
    }
}
if (!seen_before){
    count++;
    }
}

if (count % 2 == 0){
    cout << "CHAT WITH HER!";
} else {
    cout << "IGNORE HIM!";

}




return 0;
}