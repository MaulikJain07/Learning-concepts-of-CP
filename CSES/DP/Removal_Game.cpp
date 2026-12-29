#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

 
// algo goes like we take adjacent elements of the sequence, first of length 2, then 3 ... n-1. for each sequence we find the score of player 1 and player 2, p1 = max(first element + p2(other k-1 elements), last element  + p2(other k-1 elements)) for k adj elements and then p2 is sum of k elements - p1. donot give me the algo or the whole solution just a nudge


void solve(){
    int n;
    cin>>n;
    vint a(n),sum(n+1);
    for(auto&x:a) cin>>x;
    for(int i=0;i<n;i++) sum[i+1] = sum[i] + a[i];

    vector<vint> dp(n,vector<int>(n,0));

    for(int i=0;i<n;i++) dp[i][i] = a[i];

    for(int row=1;row<n;row++){
        int curr_row=row;
        for(int col=0;col<n-row;col++){
            dp[curr_row][col] = max(a[col]+sum[curr_row+1]-sum[col+1]-dp[curr_row][col+1],a[curr_row]+sum[curr_row]-sum[col]-dp[curr_row-1][col]);
            curr_row++;
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++) cout<<dp[i][j]<<" ";
    //     cout<<'\n'; 
    // }
    cout<<dp[n-1][0]<<'\n';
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