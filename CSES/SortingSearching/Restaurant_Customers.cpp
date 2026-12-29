#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vector<pair<int,int>>  time(2*n);
    vint customers(2*n+1,0);
    for(int i=0;i<2*n;i++){
        cin>>time[i].first;
        if(i%2==0) time[i].second = 1;
        else time[i].second = -1;
    }
    sort(all(time));
    for(int i=0;i<2*n;i++) customers[i+1] = customers[i] + time[i].second;
    int answer=0;
    for(auto x:customers) answer = max(answer,x);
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