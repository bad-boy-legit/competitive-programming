#include <bits/stdc++.h>
using namespace std;
int main (){
string s;
cin >> s;
char arr[100];
int k = 0;
for (int i = 0; i < s.length(); i++){
    if (s[i] != '+'){
        arr[k] = s[i];
        k++;
    }
}
for (int i= 0; i < k - 1; i++){
    for (int j = 0; j < k - i -1; j++){
        if (arr[j] > arr[j+1]){
            char temp = arr[j];
            arr[j] = arr[j+1];
            arr[ j + 1 ] = temp;
        }
    }
}

for ( int i = 0; i < k; i++){
    cout << arr[i];
    if (i < k - 1 ){
        cout << '+';
    }
}



return 0;
}