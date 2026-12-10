#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vint num(n);
    for(auto&x:num)cin>>x;
    vint sum(n+1,0);
    for(int i=1;i<=n;i++) sum[i] += sum[i-1] + num[i-1];
    int total = sum[n];
    for(int l=0;l<n;l++){
        for(int r=l+1;r<n;r++){
            int s1 = (sum[l+1])%3;
            int s2 = (sum[r+1] - sum[l+1])%3;
            int s3 = (total - sum[r+1])%3;
            if((s1==s2 && s2==s3) || (s1!=s2 && s2!=s3 && s1!=s3)){
                cout<<l+1<<" "<<r+1<<"\n";
                return;
            }
        }
    }
    cout<<0<<" "<<0<<'\n';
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