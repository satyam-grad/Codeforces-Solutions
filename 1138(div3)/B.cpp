
#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int n,k,p; cin >> n >> k >> p;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i = 0;i<n;i++){
            int v; cin >> v;
            pq.push(v);
        }
        int ans =0,b =0;
        bool f = true,t = true;
        while(!pq.empty()){
            int sum = 0;
            for(int i = 0;i<k;i++){
                if(pq.empty()){f = false;break;}
                sum+= pq.top();pq.pop();
            }
            if(sum<p && f) ans+=p;
            else{
                ans+= sum;
                break;
            }
        }
        while(!pq.empty()){
            ans+= pq.top();pq.pop();
        }
        cout<<ans<<'\n';
    }
}