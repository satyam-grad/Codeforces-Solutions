#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,m; cin >> n >> m;
        vector<int> a(n);
        int sum =0;
        for(int i =0;i<n;i++){
            cin >> a[i];
            sum+=a[i];
        }
        int mx = (m-1)*(n);
        int g = gcd(m,n-1);
        int x = ((mx - sum)%g +g)%g;
        cout<<mx - x<<'\n';
    }
}