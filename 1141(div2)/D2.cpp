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
        if(n==1){
            cout<<sum<<"\n"<<0<<'\n';
            continue;
        }
        int mx = (m-1)*(n);
        int g = gcd(m,n-1);
        int loss = ((mx - sum)%g +g)%g;
        int ans = mx - loss;
        cout<<ans<<'\n';
        int gain = ans - sum;
        while(gain%(n-1)!=0) gain+=m;

        int add = gain/(n-1);

        for(int i =0;i<n;i++){
            int t = m-1;
            if(i==n-1) t-=loss;
            int c = (a[i]+add - t +m)%m;
            //int c = ((m-1-sh)+m)%m;
            cout<<c<<' '; 
        }
        cout<<'\n';
    }
}