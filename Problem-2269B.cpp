#include<bits/stdc++.h>
using namespace std;
#define int long long

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);


vector<int> cnt{4,16,37,58,89,145,42,20};

int check(int n){
    int s =0;
    while(true){
        if(n==1) return 8;
        for(int i =0;i<8;i++){
            if(n==cnt[i]) return ((i-s)%8 + 8)%8;
        }
        int x =0;
        while(n>0){
            int t = n%10;
            x+= t*t;
            n/=10;
        }
        n = x;s++;
    }
}
int32_t main(){
    fast_io;
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> a(9,0);
        for(int i =1;i<=n;i++){
            int x;cin >> x;
            a[check(x)]++;
        }

        int res =0;
        for(int i =0;i<9;i++){
            res += a[i]*(a[i]-1)/2;
        }

        cout<<res<<"\n";
    }
}