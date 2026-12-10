#include<bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long
#define inf 1e9

int32_t main(){
    int n;
    cin>> n;
    vector<int> a(n);
    for(int& v: a) cin >> v;
    
    int total = accumulate(a.begin(), a.end(), 0LL);
    int best = LLONG_MAX;
    for(int mask = 0;mask <(1LL<<n);mask++){
        int sumA = 0;
        for(int i =0;i<n;i++){
            if((mask>>i)&1)sumA +=a[i];
        }
        best  = min(best , abs(total-2*sumA));
    }
    
    cout<<best<<"\n";
}