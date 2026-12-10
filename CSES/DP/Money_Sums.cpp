#include<bits/stdc++.h>
using namespace std;
 
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
typedef vector<bool> vbool;
 
#define all(x) x.begin(),x.end()
 
void solve(){
    int n;
    cin>>n;
    vint money(n);
    int sum=0;
    for(auto&m:money){
        cin>>m;
        sum+=m;
    }
 
    vector<vbool> dp(n+1,vbool(sum+1,false));
    for(int i=0;i<=n;i++)dp[i][0] = true;
    for(int i=0;i<n;i++){
        for(int j=1;j<=sum;j++){
            int curr_money = money[i];
            if(j-curr_money>=0) dp[i+1][j] = dp[i][j] + dp[i][j-curr_money];
            else dp[i+1][j] = dp[i][j];
        }
    }
    int tot=0;
    for(int i=1;i<=sum;i++)tot+=(int)dp[n][i];
    cout<<tot<<"\n";
    for(int i=1;i<=sum;i++){
        if(dp[n][i])cout<<i<<" ";
    }   
    cout<<'\n';
    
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