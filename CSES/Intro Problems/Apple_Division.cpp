#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vll nums(n);
    for(auto&x:nums) cin>>x;
    ll total=0;
    for(auto x:nums) total+=x;
    // cout<<total<<'\n';

    ll answer = 1e11;
    for(ll mask=1;mask<(1<<n);mask++){
        ll sum=0;
        for(int i=0;i<n;i++) {
            if(mask & 1<<i) sum += nums[i];
        }
        answer = min(answer, abs(total-2*sum));

    }
    cout<<answer<<'\n';
    return;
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