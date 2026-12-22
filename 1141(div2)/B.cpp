#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long
int INF = 1e9+5;

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int a,b; cin >> a >> b;
        if(a==b) {cout<<-1<<'\n'; continue;}
        int g = gcd(a,b);
        int ans = INF;
        auto check = [&](int p,int ea , int eb){
            if(ea==eb) return ;
            int n = min(ea,eb)+1;
            int v = 1;
            for(int i = 0;i<n;i++){
                v*=p;
            }
            ans = min(ans,v);
        };
        for(int i = 2;i*i<= max(a,b);i++){
            if(a%i ==0 || b%i == 0){
                int ea = 0,eb =0;
                while(a%i == 0){
                    a/=i;
                    ea++;
                }
                while(b%i == 0){
                    b/=i;
                    eb++;
                }
                check(i,ea,eb);
            }
        }

        if(a>1 && b>1){
            if(a!=b) ans = min({ans,a,b});
        }
        else if(a>1) ans = min(ans,a);
        else if(b>1) ans = min(ans,b);
        
        cout<<ans<<'\n';
    }
}