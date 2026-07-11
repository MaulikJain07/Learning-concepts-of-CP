#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<bool> vbool;

const ll INF = 1e18;
const int MAXN = 2510;
vint parent(MAXN,0);

struct Edge{
    int parent,child;
    ll weight;
};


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
    }

    vector<ll> dist(n+1,INF);
    dist[1]=0;
for(int i=1;i<=n-1;i++){
    for(auto e:edges){
        if(dist[e.parent]!=INF && dist[e.parent] + e.weight < dist[e.child]){
            dist[e.child] = dist[e.parent] + e.weight;
            parent[e.child] = e.parent; 
        }
    }
}
    bool neg_cycle=false;
    int p=0,c=0;
    
    for(auto e:edges){
        if(dist[e.parent]!=INF && dist[e.parent] + e.weight < dist[e.child]){
            neg_cycle=true;
            p = e.parent;
            c = e.child;
            break;
        }
    }

    if(!neg_cycle){
        cout<<"NO"<<"\n";
        return 0;
    }

    else cout<<"YES"<<"\n";
    vint loop;
    // loop.push_back(c);
    // loop.push_back(p);
    int curr = p;
    while(n--){
        loop.push_back(parent[curr]);
        curr = parent[curr];
    }
    // loop.push_back(c);
    reverse(loop.begin(),loop.end());
    for(auto l:loop)cout<<l<<" ";
    cout<<"\n";

    return 0;
}