#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll n;
    cin>>n;
    vll arr(n),prefix_sums(n+1,0),suffix_sums(n+1,0);
    for(auto&x:arr) cin>>x;
    for(ll i=1;i<=n;i++) {
        prefix_sums[i] = arr[i-1] + prefix_sums[i-1];
        suffix_sums[n-i]= arr[n-i] + suffix_sums[n+1-i];
    }
    ll total = prefix_sums[n]+1;
    map<ll,ll> cnt;

    ll answer = 0;
    for(ll i=n-2;i>0;i--){
        ll a = prefix_sums[i]+1;
        cnt[suffix_sums[i+1]]++;
        if(a==0){
            if(total==0) answer += n-1-i;
            else continue;
        }
        else{
            if(total%a==0){
                ll c = total/a - 1;
                answer += cnt[c];
            }
            else continue;
        }
    }
    cout<<answer<<"\n";
    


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