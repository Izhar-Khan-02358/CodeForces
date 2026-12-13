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
    vector<int>ar(n);
    int f=LLONG_MAX;
    for(int i=0;i<n;i++){
        cin>>ar[i];
        if(ar[i]!=2 && ar[i]!=5 && ar[i]!=8 && ar[i]!=11 && ar[i]!=14){
            f=min(f,ar[i]);
        }
    }

    if(f==LLONG_MAX){
        cout<<-1<<endl;
    }else{
        cout<<f<<endl;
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