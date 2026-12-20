#include <bits/stdc++.h>
using namespace std;
void solve(){
int n;
cin >> n;
vector<int> a(n);
for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

int sereja_score = 0;
int dima_score = 0;
int left = 0;
int right = n-1;

bool serejas_turn = true;
while (left <= right){
    int choosen_card;
if (a[left] > a[right]){
    choosen_card = a[left];
    left++;
} else{
    choosen_card = a[right];
    right--;
}
if (serejas_turn){
    sereja_score += choosen_card;
} else{
    dima_score += choosen_card;
    }
serejas_turn = !serejas_turn;
}
cout << sereja_score << " " << dima_score << "\n";
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr);
solve();
return 0;
}