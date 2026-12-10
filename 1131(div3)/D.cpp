#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t; cin >> t;
    while(t--){
        int Max_v = -2e9;
        int Min_v = 2e9;
        int sum = 0;
        int n; cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }

        sort(a.begin(), a.end());

        int op = a[n - 1] - a[0];
        
        
        cout << cost << " " << ops << "\n";
    }
    return 0;
}