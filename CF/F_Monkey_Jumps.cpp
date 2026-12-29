#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,m,s;
    cin>>n>>m>>s;
    vint height(n);
    for(auto&x:height) cin>>x;
    vector<vector<int>> monkeycode(n);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        monkeycode[x-1].push_back(y-1);
        monkeycode[y-1].push_back(x-1);
    }
    queue<int> q;
    q.push(s-1);
    vint answer(n,1e9);
    vint parent(n,-1);
    vector<bool> double_jump(n,false),processed(n,false);
    
    parent[s-1]=n;
    answer[s-1]=0;
    double_jump[s-1]=true;

    while(!q.empty()){
        int curr = q.front(); q.pop();
        for(auto&x:monkeycode[curr]){
            if(processed[x]) continue;
            if(!double_jump[curr] && height[parent[curr]]-height[curr]>=height[x]-height[parent[curr]] && answer[x]>answer[parent[curr]]+1){
                answer[x] = answer[parent[curr]]+1;
                parent[x] = parent[curr];
                double_jump[x]=true;
                q.push(x);
            }
            else if(double_jump[curr] && height[curr]>=height[x] && answer[x]>answer[curr]+1){
                answer[x] = answer[curr]+1;
                parent[x] = curr;
                q.push(x);
            
            }
        }
        processed[curr]=true;
    }
    for(auto&x:answer)if(x==1e9)x=-1;
    for(auto&x:answer)cout<<x<<" ";
    cout<<'\n';

}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}