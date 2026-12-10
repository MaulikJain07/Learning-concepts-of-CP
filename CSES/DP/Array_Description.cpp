#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
     int n,m;
    cin>>n>>m;
    int mod = 1e9+7;
    vector<ll> arr(n);
    for(auto&a:arr)cin>>a;

    vector<vll> dp(n,vll(m+2,0));

    if(arr[0]==0){
        for(int i=1;i<=m;i++) dp[0][i]=1;
    }
    else dp[0][arr[0]]=1;

    for(int i=1;i<n;i++){
        if(arr[i]==0){
            for(int j=1;j<=m;j++){
                dp[i][j] = (dp[i-1][j] + dp[i-1][j+1] + dp[i-1][j-1])%mod;
            }
        }
        else dp[i][arr[i]] = (dp[i-1][arr[i]] + dp[i-1][arr[i]+1] + dp[i-1][arr[i]-1])%mod;
        
            
    }
    ll output=0;
    for (int i = 1; i <=m; i++){
        output = (output+dp[n-1][i])%mod;
    }
    cout<<output<<"\n";
}


int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    // cin>>t;
    while(t--){
        solve();
    }


    return 0;
}