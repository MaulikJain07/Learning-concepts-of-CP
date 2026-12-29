#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int n,x;
    cin>>n>>x;
    int M=1e9+7;
    vint coins(n),out(x+1);
    out[0]=1;
    for(auto&c:coins) cin>>c;
    for(int i=1;i<=x;i++){
        for(int k=0;k<n;k++){
            if(i-coins[k]>=0) out[i] = (out[i]+out[i-coins[k]])%M;
        }
    }

    cout<<out[x]<<'\n';
    
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    // cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}