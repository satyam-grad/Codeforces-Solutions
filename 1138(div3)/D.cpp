#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n;cin>>n;
        vector<int> x(n,0),y(n,0);
        for(int i = 0;i<n;i++){
            cin >> x[i];
        }
        for(int i = 0;i<n;i++){
            cin >> y[i];
        }
        vector<vector<int>> dp(n+1,vector<int>(2));
        dp[n][0] = dp[n][1] = 0;
        for(int i =n-1;i>=0;i--){
            dp[i][0] = max(x[i]-y[i]+dp[i+1][0],dp[i+1][1]);
            dp[i][1] = min(y[i]-x[i]+dp[i+1][1],dp[i+1][0]);
        }
        int ans = dp[0][0];
        if(ans>0) cout<<"Sunny\n";
        else if(ans<0) cout<<"Aubrey\n";
        else cout<<"Draw\n";
    }
}