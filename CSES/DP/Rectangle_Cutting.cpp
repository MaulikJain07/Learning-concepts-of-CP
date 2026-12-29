#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

//har ek rectangle ko har ek orientation mein kaat ke dekhenge, jo minimum value hogi vo store karlenge. 

void solve(){
    int n,m;
    cin>>n>>m;
    if(m>n) swap(n,m);
    vector<vint> dp(m+1,vint(n+1));
    dp[1][1]=1;
    for(int row=1;row<=m;row++){
        for(int col=row;col<=n;col++){
            if(row==col) dp[row][col]=0;
            else{
                int min_val = LLONG_MAX;
                for(int i=1;i<row;i++) min_val = min(min_val,dp[i][col]+dp[row-i][col]+1);
                for(int i=1;i<col;i++){
                    min_val = min(min_val, dp[min(row,i)][max(row,i)]+dp[min(row,col-i)][max(row,col-i)]+1);
                }
                dp[row][col]=min_val;
            }
        }
    }
    cout<<dp[m][n]<<'\n';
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