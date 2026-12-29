#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

void solve(){
    int n,x;
    cin>>n>>x;
    vint a(n),b(x);
    for(int i=0;i<n;i++) cin>>a[i];
    for(auto&y:b) cin>>y;
    sort(all(b));
    int sum=0;
    int curr=0;
    for(int i=0;i<x;i++){
        int temp_sum=0;
        while(curr!=b[i]){
            temp_sum += a[curr];
            curr++;
        }
        sum += abs(temp_sum);
    }
    for(int i=curr;i<n;i++) sum+=a[i];
    cout<<sum<<"\n";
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