#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t; cin>> t;
    while(t--){
        int n;cin >>n;
        string s; cin >> s;
        auto opp = [](char c){
            if(c=='L') return 'R';
            if(c=='R') return 'L';
            if(c=='U') return 'D';
            return 'U';
        };
        int ans = 0;
        int lH = -1,lV = -1;

        for(int i = 0;i<n;i++){
            bool h = (s[i]=='L' || s[i]=='R');
            int lP = h?lV:lH;
            if(i>0 && s[i-1]==opp(s[i])){
                ans += i-1-lP;
            }
            if(h) lH = i;
            else lV = i;
        }
        cout<<ans<<"\n";
    }
}