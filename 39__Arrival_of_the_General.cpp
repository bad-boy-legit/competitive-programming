#include <bits/stdc++.h>
using namespace std;

void solve(){
    int a;
    cin >> a;

int max_val = 0;
int min_val = 101;
int max_idx = 0;
int min_idx = 0;

    for (int i = 0; i < a; i++){
        int b;
        cin >> b; 

        if (b > max_val){
            max_val = b; 
            max_idx = i; 
        }
        if (b <= min_val){
            min_val = b;
            min_idx = i; 
        }
    }

    int total_swaps = max_idx + (a - 1 - min_idx);
    if (max_idx > min_idx){
        total_swaps--;
    }

    cout << total_swaps << "\n";
}

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(NULL); 

    solve();
    return 0;
}