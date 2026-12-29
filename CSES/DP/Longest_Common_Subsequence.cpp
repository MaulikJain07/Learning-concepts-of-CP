#include<bits/stdc++.h>
using namespace std;

#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,m;
    cin>>n>>m;
    vint a(n+1),b(m+1);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=m;i++) cin>>b[i];

    vector<vint> dp(n+1,vint(m+1,0));
    vint output;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(a[i]==b[j]) {
                dp[i][j] = dp[i-1][j-1]+1;
            }
            else dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout<<dp[n][m]<<'\n';
    
    int curr = dp[n][m];
    int row=n,col=m;
    while(curr!=0){
        if(a[row]==b[col]){
            output.push_back(a[row]);
            row--;
            col--;
            curr--;
        }
        else{
            if(dp[row-1][col]>dp[row][col-1]) row--;
            else col--;
        }
    }
    reverse(all(output));
    for(auto&x:output) cout<<x<<" ";
    cout<<'\n';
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