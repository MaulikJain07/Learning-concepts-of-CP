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
    vint pages(n),prices(n),output(x+1);
    for(auto&p:prices) cin>>p;
    for(auto&p:pages) cin>>p;

    for(int i=0;i<n;i++){
        for(int p=x;p>=prices[i];p--){
            output[p] = max(output[p-prices[i]]+pages[i],output[p]);
        }
    }
    cout<<output[x]<<'\n';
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