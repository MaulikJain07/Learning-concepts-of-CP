#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

vector<vll> adj;
vint state;
vll toporder;
bool possible=true;
// 3states 0,1,2 - untouched,processing,processed.

void topo_sort(ll start){
    state[start] = 1;
    for(auto&x:adj[start]){
        if(!possible) return;
        if(state[x]==2) continue;
        if(state[x]==1) {possible=false; break;}
        if(state[x]==0) topo_sort(x);
    }
    state[start]=2;
    toporder.push_back(start);
}

void solve(){
    ll n,m;
    cin>>n>>m;
    adj.resize(n+1);
    state.assign(n+1,0);
    for(ll i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        adj[b].push_back(a);
    } 
    
    for(ll i=1;i<=n;i++) if(state[i]==0) topo_sort(i);

    if(!possible)cout<<"IMPOSSIBLE\n";
    else {for(auto&x:toporder)cout<<x<<" "; cout<<"\n";}
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    // cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}