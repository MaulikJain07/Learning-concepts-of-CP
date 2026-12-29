#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

//basically ham dfs se cycle dhundhenge jaisa 16.1 mein hai, agar nahi mila toh fir toh impossible answer hai otherwise fir agar hai, jis point pe state == 1 ayegi vo cycle ke andar definitely hoga uss point se bas parent trace karte chale jayenge. 

vector<vll> adj;
vint state; //0 for unvisited, 1 for processing, 2 for processed.
vint parent;
int cstart; //if cycle exists uska start point
bool cycle=false;

void dfs(int start){
    if(state[start]==2) return;
    state[start]=1;
    for(auto&x:adj[start]){
        if(cycle) return;
        if(state[x]==2) continue;
        else if(state[x]==1){
            cycle=true;
            cstart=x;
            parent[x]=start;
            return;
        }
        else{
            parent[x]=start;
            dfs(x);
        }
    }
    state[start]=2;
}


void solve(){
    int n,m;
    cin>>n>>m;
    adj.resize(n+1);
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
    }
    state.assign(n+1,0);
    parent.assign(n+1,0);

    for(int i=1;i<=n && !cycle;i++){
        dfs(i);
    }

    if(!cycle)cout<<"IMPOSSIBLE\n";
    else{
        vint out;
        out.push_back(cstart);
        int curr = parent[cstart];
        while(curr!=cstart){out.push_back(curr);curr = parent[curr];}
        out.push_back(curr);
        reverse(all(out));
        cout<<out.size()<<"\n";
        for(auto&x:out)cout<<x<<" ";
        cout<<'\n';
    }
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