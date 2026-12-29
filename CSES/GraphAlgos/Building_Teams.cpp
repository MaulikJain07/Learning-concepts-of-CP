#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

//bipartite graph tha ye toh... 

vector<vint> adj;
vint color;
vector<bool> visited;

bool bfs(int u){
    color[u]=1;
    visited[u]=true;
    queue<int> q;
    q.push(u);
    while(!q.empty()){
        int curr = q.front();q.pop();
        for(auto&x:adj[curr]){
            if(visited[x]){
                if(color[x]==color[curr]) return false;
                else continue;
            }
            else{
                color[x] = (color[curr]==1)?2:1;
                q.push(x);
                visited[x]=true;
            }
        }   
    }
    return true;
    
}

void solve(){
    int n,m;
    cin>>n>>m;
    adj.resize(n+1);
    color.assign(n+1,0);
    visited.assign(n+1,false);
    for(int i=0;i<m;i++){
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for(int i=1;i<=n;i++){
        if(!visited[i]) {
            bool b=bfs(i);
            if(!b) {cout<<"IMPOSSIBLE\n";return;}
        }
    }
    for(int i=1;i<=n;i++)cout<<color[i]<<" ";
    cout<<'\n';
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