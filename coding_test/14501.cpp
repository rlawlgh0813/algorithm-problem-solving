#include <bits/stdc++.h>
using namespace std;
int n, mx;
int T[17], P[17];

void go(int here, int val){
    if(here > n) mx = max(mx, val);
    else{
        if(here+T[here] <= n+1) go(here+T[here],val+P[here]);
        go(here+1,val);
    }
}

void solve(){
    cin >> n;
    for(int i=1; i<=n; i++) cin >> T[i] >> P[i];
    go(1,0);
    cout << mx;
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}