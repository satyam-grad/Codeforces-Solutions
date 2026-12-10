#include<bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long
int INF = LLONG_MAX;

int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int n ;cin >>n;
        vector<int> cnt(128,0);
        int all = 0;
        for(int i = 0;i<n;i++){
            int v;cin>>v;
            cnt[v]++;
            all|=v;
        }

        int small = n;
        for(int d = 0;d<7;d++){
            int A = 0 , Aor = 0;
            for(int v =0;v<128;v++){
                if((v >> d) & 1){
                    A+=cnt[v];
                    if(cnt[v]) Aor |=v;
                }
            }
            int h = all & ~((1<<(d+1)) - 1);
            int need = h & ~Aor;

            vector<int> dp(128,INF);

            for(int i = 0;i<128;i++){
                for(int j = 0;j<128;j++){
                    if(dp[j]==INF) continue;
                    dp[i|j] = min(dp[i|j],dp[j]+1);
                }
            }

            int ex = INF;

            for(int i =0;i<128;i++){
                if((i & need)== need)ex = min(ex , dp[i]);
            }
            if(ex<INF) small= min(small,A+ex);
            
        }
    }
}