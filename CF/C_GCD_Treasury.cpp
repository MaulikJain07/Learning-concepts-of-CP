#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

vint prime_fac(int x){
    //pehle check with 2.
    vint ans;
    if(x%2==0){
        ans.push_back(2);
        while(x%2==0) x=x/2;
    }

    for(int i=3;i*i<=x;i+=2){
        if(x%i==0){
            ans.push_back(i);
            while(x%i==0) x=x/i;
        }
    }
    if(x>2) ans.push_back(x);
    return ans;
}

void solve(){
    int n,x;
    cin>>n>>x;
    vint a(n);
    for(auto&y:a)cin>>y;

    vint prime = prime_fac(x);

    ll ans=0;
    for(auto&p:prime){
        ll curr_sum=0;
        for(int i=0;i<n;i++) if(a[i]%p==0) curr_sum+=a[i];
        ans = max(curr_sum,ans);
    }
    cout<<ans<<"\n";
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