#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

vint solve(int n){
    int M=1e9+7;
    vint vertical(n+1,0),nonvertical(n+1,0),ans(n+1,0);
    vertical[1]=1;nonvertical[1]=1;
    for(int i=2;i<=n;i++){
        vertical[i] = (4*vertical[i-1] + nonvertical[i-1])%M;
        nonvertical[i] = (2*nonvertical[i-1] + vertical[i-1])%M;
    }
    for(int i=0;i<=n;i++) ans[i] = (vertical[i]+nonvertical[i])%M;
    return ans;
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    vint in(t);
    for(auto&x:in)cin>>x;
    int max_n=0;
    for(auto&x:in) max_n = max(max_n,x);
    vint ans = solve(max_n);
    for(auto&x:in)cout<<ans[x]<<'\n';

    return 0;
}