#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<bool> vbool;

const int MAXN=100005;
const ll INF = 1e18;
vector<pair<int,ll>> adj[MAXN];
ll dist[MAXN];

vbool visited(MAXN,false);

void dijkstra(int start,int n){
   dist[start]=0;
   priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;
   pq.push({0,start});

   while(!pq.empty()){
    int u = pq.top().second;
    pq.pop();

    if(visited[u]) continue;
    visited[u]=true;

    for(auto neighbour:adj[u]){
        int v = neighbour.first;
        ll w = neighbour.second;
        if(dist[u] + w < dist[v]){
            dist[v] = dist[u] + w;
            pq.push({dist[v],v});
        }

    }
   }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    for(auto& d:dist) d=INF;

    int n,m;
    cin>>n>>m;

    while(m--){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
    }

    dijkstra(1,n);
    for(int i=1;i<=n;i++)cout<<dist[i]<<" ";
    cout<<"\n";

    return 0;
}