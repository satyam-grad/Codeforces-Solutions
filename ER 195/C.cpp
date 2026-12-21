#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,k; cin >> n >> k;
        vector<int> a(n+1);
        vector<int> pre(n+1,0);

        for(int i = 1;i<=n;i++){
            cin >> a[i];
            pre[i] = (pre[i-1]+a[i])%k;
        }
        int l =1, r = k;
        int ans = 0;
        unordered_map<int,int> freq;
        for(int i = k+1;i<=n;i++){
            freq[pre[i-k-1]]++;
            ans+= freq[pre[i]];
        }
        cout<<ans<<'\n';
    }
}