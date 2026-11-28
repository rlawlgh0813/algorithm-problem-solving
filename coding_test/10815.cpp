#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int> v;

int go(int val){
    int l = 0, r = n;
    while(l < r){
        int mid = (l+r)/2;
        if(v[mid] == val) return 1;
        if(v[mid] < val) l = mid + 1;
        else r = mid;
    }   
    return 0; 
}

void solve(){
    cin >> n;
    for(int i=0; i<n; i++){ int t; cin >> t; v.push_back(t); }
    sort(v.begin(),v.end());

    cin >> m;
    while(m--){ int t; cin >> t; cout << go(t) << " "; }
}

int main(){
    ios::sync_with_stdio(0); cin.tie(0);
    solve();
    return 0;
}