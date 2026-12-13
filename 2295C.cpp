#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ld long double
#define endl '\n'
#define sorta(v) sort((v).begin(), (v).end())
#define sortd(v) sort((v).rbegin(), (v).rend())

const int N=2*(1e5)+5;

void solve() {
    int n,x;
    cin>>n>>x;
    vector<int>ar(n);
    vector<char>br(n,' ');
    for(int i=0;i<n;i++){
        cin>>ar[i];
    }

    int m=ar[0];
    br[0]='-';
    int f=0;
    for(int i=1;i<n;i++){

        if(ar[i]==1){
            if(ar[i]>=m){
                br[i]='-';
                m=max(m,ar[i]);
            }else if((ar[i]*x)>=m){
                br[i]='*';
                m=max(m,ar[i]*x);
            }else if((ar[i]+x)>=m){
                br[i]='+';
                m=max(m,ar[i]+x);
            }
        }else if(ar[i]>=m){
            br[i]='-';
            m=max(m,ar[i]);
        }else if((ar[i]+x)>=m){
            br[i]='+';
            m=max(m,ar[i]+x);
        }else if((ar[i]*x)>=m){
            br[i]='*';
            m=max(m,ar[i]*x);
        }

        if(br[i]==' '){
            f=1;
            break;
        }
    }

    if(f==1){
        cout<<-1<<endl;
    }else{
        for(auto x:br){
            cout<<x;
        }cout<<endl;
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