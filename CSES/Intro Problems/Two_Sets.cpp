#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll n;
    cin>>n;
    long long sum = n*(n+1)/2;

    if(sum%2){
        cout<<"NO\n";
        return;
    }
    else{
        set<int> s1,s2;
        for(int i=1;i<=n;i++) s1.insert(i);

        cout<<"YES\n";
        ll sum_to_achieve = sum/2;
        for(int i=n;i>0;i--){
            if(!sum_to_achieve) break;
            if(i<=sum_to_achieve){
                sum_to_achieve -= i;
                s2.insert(i);
                auto it = s1.find(i);
                s1.erase(it);
            }
        }
        cout<<s1.size()<<"\n";
        for(auto x:s1) cout<<x<<" ";
        cout<<"\n"<<s2.size()<<"\n";
        for(auto x:s2) cout<<x<<" ";
    }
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