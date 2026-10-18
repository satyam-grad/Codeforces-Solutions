#include<bits/stdc++.h>
using namespace std;
#define int long long

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n;cin >> n;
        vector<int> a(n);
        for(int & v:a)cin>>v;
        int count = 0;
        
        int m = n-4;

        vector<int> val(m);
        for(int i =0;i<m;i++){ val[i] = a[i]+a[i+2] - a[i+4];}

        vector<int> c = val;

        sort(c.begin(),c.end());
        c.erase(unique(c.begin(),c.end()), c.end());

        vector<int> idk(m);
        for(int i =0;i<m;i++){
            idk[i] = lower_bound(c.begin(),c.end(),val[i])- c.begin();
        }

        int k = c.size();
        vector<int> F(k,0) , E(k,0),O(k,0);

        int res = 0;
        for(int r = 1;r<=m;r++){
            int l = r-5;

            if(l>=1){
                int v = idk[l-1];
                if(l%2==0)E[v]--;
                else O[v]--;
                F[v]++;
            }
            int v = idk[r-1];

            if(r%2 == 0) res += F[v]+O[v];
            else res += F[v]+E[v];
            
            if(r%2 == 0)E[v]++;
            else O[v]++;
        }
        cout<<res<<"\n";
    }
    return 0;
}