#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vll a(n);
    ll min_val= LLONG_MAX;
    ll max_val=LLONG_MIN;
    for(auto&x:a){
        cin>>x;
        min_val = min(x,min_val);
        max_val = max(x,max_val);
    }
    if(min_val == max_val) cout<<max_val<<'\n';
    else cout<<(((1<<(64-__builtin_clzll(max_val^min_val)))-1)|max_val)<<'\n';

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}