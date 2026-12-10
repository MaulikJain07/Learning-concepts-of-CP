#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<bool> vbool;

const int MAXN=510;
const ll INF = 1e18;
ll adj[MAXN][MAXN],dist[MAXN][MAXN];

void FW(int n){
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                dist[i][j] = min(dist[i][j] , dist[i][k] + dist[k][j]);
            }
        }
    }
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,m,q;
    cin>>n>>m>>q;

    while(m--){
        int a,b;
        ll c;
        cin>>a>>b>>c;

        if(adj[a][b]) adj[a][b]=min(adj[a][b],c);
        else adj[a][b]=c;
        if(adj[b][a]) adj[b][a]=min(adj[b][a],c);
        else adj[b][a]=c;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==j) dist[i][j]=0;
            else if(adj[i][j]) dist[i][j]=adj[i][j];
            else dist[i][j] = INF;
        }
    }

    vector<pair<int,int>> queries(q);
    for(auto& q:queries)cin>>q.first>>q.second;

    FW(n);
    for(auto q:queries){
        ll result = (dist[q.first][q.second]==INF)?-1:dist[q.first][q.second];
        cout<<result<<"\n";
    }

    return 0;
}