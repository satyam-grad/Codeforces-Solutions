#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long
int INF = 1e9+5;


int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n;cin>>n;
        int best = INF;
        for(int m = (1<<n)-1;m>=0;m--){
            int xr = 0;
            for(int i = 0;i<n;i++){
                if((m>>i)&1) xr ^= i;

            }
            int mex =__builtin_ctzll(~m);
            if(mex == xr){
                int r = n - __builtin_popcountll(m);
                best = min(best,r);
            }
        }
        cout<<best<<'\n';
    }
}