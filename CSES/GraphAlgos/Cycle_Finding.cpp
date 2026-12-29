#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//using bellman ford, agar nth time iterate karne pe distance kam ho rha toh fir ek negative length ka cycle hai .      

void solve(){
    int n,m;
    cin>>n>>m;
    vector<tuple<int,int,ll>> edges;
    for(int i=0;i<m;i++) {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        edges.push_back({a,b,c});
    }

    vll distance(n+1,1e17);
    vint parent(n+1,0);
    distance[1]=0;
    for(int i=1;i<=n-1;i++){
        for(auto [a,b,w]:edges) {
            if(distance[b] > distance[a]+w){
                distance[b] = distance[a]+w;
                parent[b]=a;
            }
        }
    }
    
    bool cycle_present=false;
    int start_node;

    for(auto [a,b,w]:edges) {
        if(distance[b] > distance[a]+w){
            cycle_present=true;
            distance[b] = distance[a]+w;
            parent[b]=a;
            start_node = b;
            //start_node zaruri ni hai ki cycle ke andar ho, bahar bhi ho sakta hai, agar parent pointers ko n baar traverse karenge toh guaranteedly cycle ke andar aa jayenge, kyuki total nodes hi n hai . 
            break;
        }
    }
    if(!cycle_present)cout<<"NO\n";
    else{
        cout<<"YES\n";
        vint cycle;

        //pehle n baar traverse karenge taki ham guarranteedly cycle ke andar aa jaye. 
        for(int i=0;i<n;i++)
            start_node = parent[start_node];
        cycle.push_back(start_node);
        int curr = parent[start_node];  

        while(curr!=start_node){
            cycle.push_back(curr);
            curr = parent[curr];
        }
        cycle.push_back(curr);
        reverse(all(cycle));
        for(auto&x:cycle)cout<<x<<" ";
        cout<<"\n";
    }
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