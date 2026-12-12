#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t; cin>> t;
    while (t--) {
        int n;
        int x;
        cin >> n >> x;

        vector<int> a(n);
        for (auto& v : a) cin >> v;

        string ans;
        int p = 0;
        bool f = true;

        for (int v : a) {
            if (v >= p) {
                ans += '-';
                p = v;
                continue;
            }
            int best = LLONG_MAX;              
            char sym = '?';
            if (v + x >= p && v + x < best) { best = v + x; sym = '+'; }
            if (v * x >= p && v * x < best) { best = v * x; sym = '*'; }
            if (sym == '?') { f = false; break; }
            ans += sym;
            p = best;
        }

        if (f) cout << ans << '\n';
        else cout << -1 << '\n';
    }
}