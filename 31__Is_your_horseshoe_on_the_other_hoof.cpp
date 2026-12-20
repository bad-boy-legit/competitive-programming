#include <bits/stdc++.h>
using namespace std;
int main(){
int arr[4];
for (int i = 0; i < 4; i++){
    cin >> arr[i];
}
for (int i = 0; i < 3; i++){
    for (int j = 0; j < 3 - i;j++){
        if (arr[j] > arr[j + 1]){
            int temp = arr[j];
            arr[j] = arr[j+1];
            arr[j+1] = temp;
        }
    }
}
int duplicates = 0;
for (int i = 0; i < 3; i++){
    if (arr[i] == arr[i+1]){
        duplicates++;
    }
}
cout << duplicates;

return 0;
}