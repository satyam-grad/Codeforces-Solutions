#include<bits/stdc++.h>
using namespace std;
#define int long long

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
const int INF = LLONG_MAX/4;

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,k;cin >> n >> k;
        vector<int> inti(n),p(n);
        int minsum = INF , maxsum = -INF;
        for(int i = 0;i<n;i++){
            int a,b,c;
            cin >> a >> b >> c;
            inti[i] = a+b+c;
            minsum = min(minsum,inti[i]);
            maxsum = max(maxsum,inti[i]);

            if(a>b || a > c|| b>c) p[i] = 0;
            else if(a==b && b ==c)p[i] = INF;
            else p[i] = min(b-a,c-b)+1;
            
        }
        auto f = [&](int s){
            int u = 0;
            for(int i = 0;i<n;i++){
                if(inti[i]>=s) continue;

                if(p[i] == INF) return false;

                int c = (s-inti[i])+2*p[i];
                if(c>k - u) return false;
                u+=c;
            }
            return true;
        };

        int l = minsum,h = maxsum+k;
        while(l<h){
            int m = l+(h - l +1)/2;

            if(f(m)) l = m;
            else h = m -1;

        }
        cout<<l<<"\n";
    }
    return 0;
}