#include <bits/stdc++.h>
using namespace std;
int n;

void solve(){
    cin >> n;
    cout << ((n&1) ? "SK" : "CY");
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}