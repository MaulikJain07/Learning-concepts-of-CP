#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>> wall(n,vector<char>(m));
    vector<pair<int,int>> bricks(n,{0,0});
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>wall[i][j];
            if(wall[i][j]=='#') bricks[i].first++;
        }
        bricks[i].second=i;
    }
    sort(all(bricks));
    bool possible=true;
    for(int i=0;i<n-1;i++){
        int a=bricks[i].second;
        int b = bricks[i+1].second;
        for(int i=0;i<m;i++) if(wall[a][i]=='#' && wall[b][i]=='.'){possible=false;break;}
        if(!possible) break;
    }
    if(possible) cout<<"YES\n";
    else cout<<"NO\n";
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}