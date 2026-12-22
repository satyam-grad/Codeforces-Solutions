#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int sol(int n){
    if(n==1) return 1;
    if(n%4==0) return 1;
    if(n%4 == 3) return 0;
    return 2;
}

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n;cin >> n;
        cout<<sol(n)<<'\n';
    }
}