#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long


int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,m; cin >> n >> m;
        vector<vector<int>> adj(n+1);
        for(int i = 0;i<m;i++){
            int u,v; cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        int mn = n, mx = 0;
        for(int i =1 ;i<=n;i++){
            int d = adj[i].size();
            mn = min(mn,d);
            mx = max(mx,d);
        }
        if(m == n-1 && mx == n-1) cout<< 2<<'\n';
        else if(mn == 0) cout<< "Brain Melt"<<'\n';
        else cout<<"Many"<<'\n';
    }
}