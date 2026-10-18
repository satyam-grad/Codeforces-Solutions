#include<bits/stdc++.h>
using namespace std;
#define int long long

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);

int32_t main(){
    fast_io;
    int t; cin >> t;
    while(t--){
        int x0,y0,R; cin >> x0 >> y0 >> R;
        cout << x0 + R <<" "<<y0<<"\n";
    }
    return 0;
}