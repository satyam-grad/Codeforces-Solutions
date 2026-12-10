#include <bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long

int32_t main(){
    fast_io;
    int t;cin >> t;
    while (t--) {
        int n, m;
        string p, q;
        cin >> n >> m >> p >> q;

        int d[26] = {};
        for (char c : p) d[c - 'a']++;
        for (char c : q) d[c - 'a']--;

        bool ok = true;
        for (int i = 0; i < 26; i++) {
            char c = char('a' + i);
            int want = (c == 's' || c == 'i' || c == 'x') ? 1 : 0;
            if (d[i] != want) ok = false;
        }

        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}