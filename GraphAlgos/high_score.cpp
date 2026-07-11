#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<bool> vbool;

struct Edge {
    int a,b;
    ll weight;
};

const int MAXN = 2510;
const ll INF = 1e18;
vint adj1[MAXN],adjN[MAXN];
vbool visited1(MAXN,false),visitedN(MAXN,false);

void dfs1(int n){
    visited1[1]=true;
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for(auto neighbour:adj1[curr]){
            if(!visited1[neighbour]) {
                visited1[neighbour]=true;
                q.push(neighbour);
            }
        }
    }
}

void dfsN(int n){
    visitedN[n]=true;
    queue<int> q;
    q.push(n);
    while(!q.empty()){
        int curr = q.front();
        q.pop();
        for(auto neighbour:adjN[curr]){
            if(!visitedN[neighbour]) {
                visitedN[neighbour]=true;
                q.push(neighbour);
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,m;
    cin>>n>>m;
    vector<Edge> edges;
    while(m--){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        edges.push_back({a,b,c});
        adj1[a].push_back(b);
        adjN[b].push_back(a);
    }

    int start_node = 1;
    vector<ll> dist(n+1,-INF);
    dist[start_node] = 0;

    dfs1(n);
    dfsN(n);

    for(int i=1;i<=n-1;i++){
        for(auto e:edges){
            if(dist[e.a]!=-INF && dist[e.a] + e.weight > dist[e.b]) dist[e.b] = dist[e.a] + e.weight;
        }
    }
    bool positive_cycle=false;
    for(auto e:edges){
            if(dist[e.a]!=-INF && dist[e.a] + e.weight > dist[e.b] && visited1[e.a] && visitedN[e.b]){
                positive_cycle=true;
                break;
            }
        }
    if(positive_cycle) cout<<-1<<'\n';
    else cout<<dist[n]<<"\n";


    return 0;
}