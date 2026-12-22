#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while(t--){
        int l,a,b; cin >> l >> a >> b;
        int ans = 0;
        vector<bool> isVA(l);
        vector<bool> isVB(l);
        //isVA[0] = isVB[0] = true;
        int i = 0;
        int c = 0;
        while(!isVA[i]){
            isVA[i] = true;
            c++;
            i = (c*a)%l;
        }
        i = 0;
        c = 0;
        while(!isVB[i]){
            isVB[i] = true;
            c++;
            i = (c*b)%l;
        }
        for(int j=0;j<l;j++){
            if(isVB[j]== true && isVA[j]== true) ans++;
        }
        cout<<ans<<'\n';
    }
}