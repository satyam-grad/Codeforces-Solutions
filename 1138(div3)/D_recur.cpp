#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int n;
vector<int> x,y;
int solve(int i,int W){
        if(i==n+1) return 0;
        if(W==0) return max((x[i]-y[i]+solve(i+1,0)), solve(i+1,1));
        return min((y[i]-x[i]+solve(i+1,1)), solve(i+1,0));
}

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        cin >> n;
        x.assign(n + 1, 0);
        y.assign(n + 1, 0);
        for(int i = 1;i<=n;i++){
            cin >> x[i];
        }
        for(int i = 1;i<=n;i++){
            cin >> y[i];
        }
        int ans = solve(1,0);
        if(ans>0) cout<<"Sunny\n";
        else if(ans<0) cout<<"Aubrey\n";
        else cout<<"Draw\n";
    }
}