#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int a,b;cin >> a >> b;
        if(b>=a){
            cout<<-1<<'\n';
            continue;
        }
        int ans = min(b,a-b);
        cout<<ans<<'\n';
    }
}