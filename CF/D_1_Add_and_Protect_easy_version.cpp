#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

// solve karke using number theory ye aata hai (m*lambda)mod(n-1) = (sum+1+x)mod(n-1), x is the minimum non_negative number which we have to adjust to make both the sides equal. subtract x from answer.

void solve(){
    ll n,m;
    cin>>n>>m;
    vint a(n);
    ll sum=0;
    for(auto&x:a) {cin>>x; sum+=x;}


    if(n==1) cout<<sum<<"\n";
    else{
        ll answer = n*(m-1);
        if(gcd(m,n-1) == 1) cout<<answer<<'\n';
        else {
            ll rhs = (sum+1)%(n-1);
            set<ll> s; //possible mod values.
            s.insert(n-1);
            for(ll i=0;i<n;i++) {
                ll curr = (m*i)%(n-1);
                if(s.find(curr)==s.end()) s.insert(curr);
                else break;
            }
            auto it = s.lower_bound(rhs);
            answer = answer - (*it-rhs);
            cout<<answer<<'\n';
        }
    }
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