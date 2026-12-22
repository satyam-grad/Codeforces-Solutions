#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,x;cin >> n >> x;
        vector<int> a(n);
        for(int& v:a) cin >> v;

        int best = x,cost = 0;
        int max_now = 0, curr_max =0;
        bool f= true;
        for(int i = 0;i<n;i++){
            max_now = max(max_now,a[i]);
            curr_max = max(x,max_now);
            cost+= max_now;
            best += curr_max;
            cout<<max(best,cost+curr_max)<<' ';
        }
        cout<<'\n';

    }
}