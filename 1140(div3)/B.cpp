#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t; cin>> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> pos(n + 1);
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            pos[x] = i;
        }

        int ans = 0;
        int cur = 1;

        for (int b = n; b >= 1; b--) {
            ans += abs(cur - pos[b]);
            cur = pos[b];
        }

        cout << ans << '\n';
    }
    return 0;
}