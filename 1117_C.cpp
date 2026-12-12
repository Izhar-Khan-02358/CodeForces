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
    vector<int>ar(n+1,0);

    for(int i=2;i<=n;i++){
        int u;cin>>u;
        ar[i]=u;
    }

    int m;cin>>m;

    vector<int>br(n+1,0);
    for(int i=0;i<m;i++){
        int u;cin>>u;
        br[u]=1;
    }

    vector<int>cr;
    for(int i=n;i>=2;i--){
        if(br[i]){
            int p=ar[i];
            if(br[p]){
                cr.push_back(i);
            }else{
                br[p]=1;
            }
        }
    }
    cout<<cr.size()<<" ";
    for(int x:cr){
        cout<<x<<" ";
    }cout<<endl;

    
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