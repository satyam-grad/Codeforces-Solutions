#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        string s; cin >> s;
        int n = s.size();
        bool m = false , sp = false;
        for(int i = 1;i<n-1;i++){
            if(s[i-1]==s[i+1]){
                if(s[i]!=s[i-1]) m = true;
                else sp = true;
            }
        }
        cout<<1+m+sp<<'\n';
    }
}