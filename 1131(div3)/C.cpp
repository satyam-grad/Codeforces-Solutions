#include <bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int n;cin >> n;
        vector<int> a(n);
        int s = 0;
        int u = false , v = false;
        for(int i = 0 ;i<n;i++){
            cin >> a[i];
            s+=a[i];
            if(a[i]>=2){
                u = true;
                if(i>0 && i<n-1) v = true;
            }
            
        }
        if (!u) cout << -1 << '\n';
        else if (v) cout << s - 1 << '\n';
        else cout << s - (n - 1) << '\n';
    }
}