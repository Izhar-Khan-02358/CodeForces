#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ld long double
#define endl '\n'
#define sorta(v) sort((v).begin(), (v).end())
#define sortd(v) sort((v).rbegin(), (v).rend())

const int N=2*(1e5)+5;

void solve() {
    int s,q;
    cin>>s>>q;
    
    vector<int>v;
    for(int i=1;i*i<=s;i++){
        if(s%i==0){
            v.push_back(i);
            if(i*i!=s){
                v.push_back(s/i);
            }
        }
    }

    sorta(v);
    int l=v.size();

    vector<int>p(l+1,0);
    for(int i=1;i<=l;i++){
        int w=v[i]-v[i-1];
        int h=s/v[i];
        p[i]=p[i-1]+w*h;
    }

    while(q--){
        int x,y;
        cin>>x>>y;

        
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}