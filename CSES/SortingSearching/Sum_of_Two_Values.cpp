#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,x;
    cin>>n>>x;
    vector<pair<int,int>> a(n);
    vint b(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second = i+1;
        b[i] = a[i].first;
        
    }
    sort(all(a));
    sort(all(b));

    for(int i=0;i<n-1;i++){
        int curr = a[i].first;
        int to_find = x - curr;
        // auto it = lower_bound(b.begin()+i+1,b.end(),to_find) - b.begin(); 
        auto it = lower_bound(a.begin()+i+1,a.end(),make_pair(to_find,0)) - a.begin(); 
        if(it<n && a[it].first == to_find){
            cout<<a[i].second<<" "<<a[it].second<<'\n';
            return;
        }
    }
    cout<<"IMPOSSIBLE\n";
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