#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

struct chash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n+1),pre(n+1,0);

        for(int i = 1;i<=n;i++) cin >> a[i];
        for(int i =1;i<=n;i++) pre[i] = pre[i-1]+a[i];

        int ls = pre[n];
        cout<<"\nprefix\n";
        for(int v:pre)cout<<v<<" ";
        unordered_map<int,int,chash> freq;
        for(int i = 2;i<=n;i++) freq[pre[n] - pre[i-1]]++;
        cout<<"\nsuffix\n";
        for(auto v:freq)cout<<v.first<<" "<<v.second<<"\n";
        int res = 0;
        for(int i = 1;i<=n-2;i++){
            freq[pre[n] - pre[i]]--;
            int l = pre[i];
            if(l+1==0){
                if (ls + 1 == 0) res += n - i - 1;
                continue;
            }
            if((ls+1)%(l+1)!=0) continue;
            int r = (ls+1)/(l+1) -1 ;
            cout<<r<<" "<<freq[r]<<"\n";
            res+= freq[r];
        }
        cout<<res<<'\n';
    }
}