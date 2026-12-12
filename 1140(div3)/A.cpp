#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t; cin>> t;
    while(t--){
        int n;cin >>n;
        int ans = LLONG_MAX;
        for(int i =0;i<n;i++){
            int v; cin>>v;
            if(v%3!=2) ans = min(ans,v);
        }
        cout<<(ans==LLONG_MAX?-1:ans)<<"\n";
    }
}