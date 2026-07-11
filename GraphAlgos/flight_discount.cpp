#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<bool> vbool;

const int MAXN = 100005;
const ll INF = 1e18;
vector<pair<int,ll>> adj[MAXN];
ll dist_t[MAXN],dist_f[MAXN];
vbool visited_t(MAXN,false), visited_f(MAXN,false);

void dijkstra(int start,int n){
    dist_t[start]=0;
    dist_f[start]=0;
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq_f;
    pq_f.push({0,start});

    while(!pq_f.empty()){
    int u = pq_f.top().second;
    pq_f.pop();

    if(visited_f[u]) continue;
    visited_f[u]=true;

    for(auto neighbour:adj[u]){
        int v = neighbour.first;
        ll weight = neighbour.second;

        if(dist_f[u] + weight < dist_f[v]){
            dist_f[v] = dist_f[u] + weight;
            pq_f.push({dist_f[v],v});
        }

    }
   }

    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq_t;
    pq_t.push({0,start});

    while(!pq_t.empty()){
    int u = pq_t.top().second;
    if(u==n) return;
    pq_t.pop();

    if(visited_t[u]) continue;
    visited_t[u]=true;

    for(auto neighbour:adj[u]){
        int v = neighbour.first;
        ll weight = neighbour.second;

        if(dist_f[u] + weight/2 < dist_t[v] || dist_t[u] + weight < dist_t[v]){
            dist_t[v] = min(dist_f[u]+weight/2,dist_t[u]+weight);
            pq_t.push({dist_t[v],v});
        }
    }
   }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    for(int i=0;i<MAXN;i++){
        dist_t[i]=INF;
        dist_f[i]=INF;
    }

    int n,m;
    cin>>n>>m;
    while(m--){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        adj[a].push_back({b,c});
    }
    dijkstra(1,n);
    cout<<dist_t[n]<<"\n";

    return 0;
}