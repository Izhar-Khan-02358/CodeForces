#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ld long double
#define endl '\n'
#define sorta(v) sort((v).begin(), (v).end())
#define sortd(v) sort((v).rbegin(), (v).rend())

const int N=2*(1e5)+5;

void solve() {
    int n;
    cin>>n;
    vector<pair<int,int>>ar;
    for(int i=0;i<n;i++){
        int u;cin>>u;
        ar.push_back({u,i});
    }

    sort(ar.rbegin(),ar.rend());

    int d=0;
    int p=0;
    for(int i=0;i<n;i++){
        d+=abs(ar[i].second-p);
        p=ar[i].second;
    }
    cout<<d<<endl;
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