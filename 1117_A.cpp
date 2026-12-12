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
    vector<string>ar(n);
    vector<string>br(m);
    set<int>cr;

    for(int i=0;i<n;i++){
        cin>>ar[i];
        cr.insert(ar[i][0]-'a');
    }
    int f=0;
    for(int i=0;i<m;i++){
        cin>>br[i];
        for(char c:br[i]){
            if(cr.count(c-'A')==0){
                f=1;
            }
        }
    }

    if(f==0){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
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
