#include<bits/stdc++.h>

using namespace std;

#define fast_io ios::sync_with_stdio(false); cin.tie(nullptr);cout.tie(nullptr);
#define int long long


int cnt[128];
int d, H, best;

int restOr() {
    int r = 0;
    for (int v = 0; v < 128; v++)
        if (cnt[v] > 0 && !(v >> d & 1)) r |= v;
    return r;
}

void go(int need, int used) {
    if (used >= best) return;                 
    if ((restOr() & H) != H) return;          
    if (need == 0) { best = used; return; }
    if (used + 1 >= best) return;

    int b = need & -need;                     
    for (int v = 0; v < 128; v++) {
        if (cnt[v] == 0 || (v >> d & 1) || !(v & b)) continue;
        cnt[v]--;                            
        go(need & ~v, used + 1);
        cnt[v]++;                           
    }
}
int32_t main(){
    fast_io;
    int t;cin>>t;
    while (t--) {
        int n;
        cin >> n;
        memset(cnt, 0, sizeof cnt);
        int all = 0;
        for (int i = 0; i < n; i++) {
            int v;
            cin >> v;
            cnt[v]++;
            all |= v;
        }

        int smallest = n;               
        for (d = 0; d < 7; d++) {
            int forced = 0, forcedOr = 0;
            for (int v = 0; v < 128; v++)
                if (v >> d & 1) {
                    forced += cnt[v];
                    if (cnt[v]) forcedOr |= v;
                }
            if (forced == 0) continue;

            H = all & ~((1 << (d + 1)) - 1);  
            best = min({smallest - forced, 8LL}); 
            if (best <= 0) continue;
            int before = best;
            go(H & ~forcedOr, 0);
            if (best < before) smallest = forced + best;
        }
        cout << n - smallest << '\n';
    }
}