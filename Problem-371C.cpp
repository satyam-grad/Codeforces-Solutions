#include<bits/stdc++.h>
using namespace std;

#define fast_io ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
#define int long long
int nb,ns,nc; 
int pb,ps,pc ; 
int price(int x,unordered_map<char,int>& f){
    int b,c,s;
    b= max(x*f['B'] - nb, (int)0);
    c= max(x*f['C'] - nc, (int)0);
    s= max(x*f['S'] - ns, (int)0);

    int p = b*pb+s*ps+c*pc;
    return p;
}

int32_t main(){
    fast_io;
    string s;cin>>s;
    cin >> nb >> ns >> nc;
    cin >> pb >> ps >> pc;
    int r; cin >> r;

    int res=0,l =0 , h = 10e13;

    unordered_map<char,int> f;
    for(char& c:s)f[c]++;
    while(h>l){
        int m = l +(h-l)/2;
        int z = price(m,f);
        if(z==r){
            cout<<m<<"\n";return 0;
        }
        if(z>r)h = m;
        else l =m+1,res = m;
        
    }
    cout<<res<<endl;
}