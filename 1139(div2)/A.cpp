#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int ans = 1;
        for(int i = 1;i<n;i++){
            if(s[i]!=s[0]) break;
            ans++;
        }
        cout<<ans<<"\n";
    }
}