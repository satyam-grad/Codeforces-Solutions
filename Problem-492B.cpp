#include<bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int n,l;cin >> n >> l;
    vector<double> a(n);
    for(int i =0;i<n;i++) cin >> a[i];
    sort(a.begin(),a.end());
    // for(int i =0;i<n;i++) cout << a[i];
    double m = 0;
    for(int i =0;i<n-1;i++){
        m = max(m,a[i+1] - a[i]);
    }
    double res = max({m/2.0 ,a[0],l-a[n-1]});
    cout<<fixed<<setprecision(10)<<res<<"\n";
    return 0;
}