#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ld long double
#define endl '\n'
#define sorta(v) sort((v).begin(), (v).end())
#define sortd(v) sort((v).rbegin(), (v).rend())

const int N=2*(1e5)+5;

void solve() {
    int n,m;
    cin>>n>>m;
    vector<int>ar(n);
    int a=0,b=0;
    for(int i=0;i<n;i++){
        cin>>ar[i];
        if(i==0){
            a=ar[0];
        }
    }

    vector<int>br(m);
    for(int i=0;i<m;i++){
        cin>>br[i];
        if(i==0){
            b=br[0];
        }
    }

    int u=a+n-1;
    int v=b+m-1;

    if(u>=v){
        cout<<1<<endl;
    }else{
        cout<<2<<endl;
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