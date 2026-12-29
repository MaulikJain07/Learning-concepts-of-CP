#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

vector<vector<pair<int,int>>> parent;
vector<vector<bool>> visited;
vector<vector<char>> lab;


bool bfs(pair<int,int> start,int n,int m){
    int dx[] = {-1,0,0,1};
    int dy[] = {0,1,-1,0};
    queue<pair<int,int>> q;
    q.push(start);
    visited[start.first][start.second] = true;
    while(!q.empty()){
        auto [x,y] = q.front(); q.pop();
        for(int i=0;i<4;i++){
            int u = x+dx[i];
            int v = y+dy[i];
            if(u<0 || u>=n || v<0 || v>=m) continue;
            else if(lab[u][v]=='#' || visited[u][v]) continue;
            else if(lab[u][v]=='.') {
                q.push({u,v});
                parent[u][v]={x,y};
                visited[u][v]=true;
            }
            else if(lab[u][v]=='B'){
                parent[u][v]={x,y};
                visited[u][v]=true;
                return true;
            }
        }
    }
    return false;
}

char dirn(int x,int y){
    if(x==-1 && y==0) return 'U';
    if(x==0 && y==1) return 'R';
    if(x==0 && y==-1) return 'L';
    if(x==1 && y==0) return 'D';
    return ' ';
}

void solve(){
    int n,m;
    cin>>n>>m;
    parent.resize(n,vector<pair<int,int>>(m));
    visited.assign(n,vector<bool>(m,false));
    pair<int,int> start,end;
    lab.resize(n,vector<char>(m));
    for(int i=0;i<n;i++) {
        for(int j=0;j<m;j++){
            cin>>lab[i][j];
            if(lab[i][j]=='A') start = {i,j};
            if(lab[i][j]=='B') end = {i,j};
        }
    }
    bool possible = bfs(start,n,m);
    if(!possible) cout<<"NO\n";
    else{
        cout<<"YES\n";
        pair<int,int> curr=end;
        string path;
        while(curr!=start){
            auto [u,v] = parent[curr.first][curr.second];
            path.push_back(dirn(curr.first-u,curr.second-v));
            curr = {u,v};
        }
        reverse(all(path));
        cout<<path.length()<<'\n';
        cout<<path<<'\n';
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