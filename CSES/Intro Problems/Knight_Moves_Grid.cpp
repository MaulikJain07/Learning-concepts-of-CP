#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vector<vint> output(n,vector(n,-1));
    // vector<vector<bool>> visited(n,vector(n,false));
    output[0][0] = 0;
    queue<pair<int,int>> q;
    q.push({0,0});
    int steps=0;
    while(!q.empty()){
        auto [i,j] = q.front(); q.pop();
        steps = output[i][j]+1;
        int dx[] = {-2,-1,1,2,2,1,-1,-2};
        int dy[] = {-1,-2,2,1,-1,-2,2,1};
        for(int k=0;k<8;k++){
            int m = i+dx[k];
            int l = j+dy[k];
            if(0<=m && m<n && 0<=l && l<n) {
                if(output[m][l]==-1 || output[m][l]>steps){
                    output[m][l] = steps;
                    q.push({m,l});
                }
            }
        }
    }

    for(auto row:output){
        for(auto x:row) cout<<x<<" ";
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