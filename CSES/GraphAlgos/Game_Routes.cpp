#include<bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) x.begin(),x.end()

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

vector<vll> adj; 

//kahn's algo
vll topo_sort(ll n){
    vll toporder,indeg(n+1);
    for(int i=1;i<=n;i++)
        for(auto&v:adj[i]) indeg[v]++;
    
    queue<int> q;
    for(int i=1;i<=n;i++) if(indeg[i]==0) q.push(i);

    while(!q.empty()){
        int curr = q.front(); q.pop();
        toporder.push_back(curr);
        for(auto&x:adj[curr]) if(--indeg[x]==0) q.push(x);
    }
    return toporder;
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
    vll toporder = topo_sort(n);
    vll parent(n+1), ways(n+1);
    ways[1]=1;
    int M = 1e9+7;

    //ye dp lagai hai,jaha cities hai ki uss city tak pahunchne mein kitne max cities visit kari ja sakti hai. 
    int index=0;
    while(index<n && toporder[index]!=1) index++;
    for(int i=index;i<n;i++){
        int curr = toporder[i];
        if(ways[curr]==0) continue; //vo nodes nahi chahiye jo 1 se reachable na ho.
        for(auto&x:adj[curr]){
                ways[x] = (ways[x] + ways[curr])%M;
                // parent[x] = curr;
        }
    }

        // vll order;
        // int curr = n;
        // while(curr!=1 && curr!=0){
        //     order.push_back(curr);
        //     // curr = parent[curr];
        // }
        // if(curr==0 && (order.size()==0 || order.back()!=1)) cout<<"IMPOSSIBLE\n";
        // else {
            // order.push_back(1);
            // reverse(all(order));
            cout<<ways[n]<<"\n";
            // for(auto&x:order) cout<<x<<" ";
            // cout<<'\n';
        // }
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