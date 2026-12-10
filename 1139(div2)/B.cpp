#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int x,k;
        cin>> x >> k;
        int mn = (k/2)*3 + (k%2);
        int mx = (k/2)*5 + (k%2)*3;
        cout << (mn <= x && x <= mx ? "YES" : "NO") << "\n";
    }
}