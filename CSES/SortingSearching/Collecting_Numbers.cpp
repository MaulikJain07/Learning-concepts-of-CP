#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vector<pair<int,int>> a(n);
    int answer=1;
    // vint pairs(n-1,0);

    for(int i=0;i<n;i++){
        cin>>a[i].first;
        a[i].second = i;
    }
    sort(all(a));
    for(int i=0;i<n-1;i++) if(a[i].second > a[i+1].second) answer++;

    

    cout<<answer<<"\n";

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