#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

//dp lagayenge ki 1,2,3,4,5,6... n hai aur sum k bnana hai, toh n*k ka grid banega. 



void solve(){
    int n;
    cin>>n;
    if(n%4==1 || n%4==2){cout<<0<<'\n'; return;}
    int k = (n*(n+1))/4;
    vector<vint> dp(n+1,vint(k+1));
    dp[1][1]=1;
    int M=1e9+7;
    for(int i=1;i<=n;i++) dp[i][0]=1;
    for(int i=2;i<=n;i++){
        for(int j=1;j<=k;j++){
            if(j>((i+1)*i)/2)  dp[i][j]=0;
            else if(i>j) dp[i][j] = dp[i-1][j];
            else dp[i][j] = (dp[i-1][j]+dp[i-1][j-i])%M;
        }
    }
    
    if(dp[n][k]%2==0) cout<<(dp[n][k]/2)%M<<'\n';
    else cout<<((dp[n][k]+M)/2)%M<<'\n';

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