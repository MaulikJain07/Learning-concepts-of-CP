#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n;
    cin>>n;
    vll arr(n);
    vll sum(n-4,0);
    map<ll,ll> love_count;

    for(auto&x:arr)cin>>x;
    for(int i=0;i<n-4;i++) sum[i] = arr[i]+arr[i+2]-arr[i+4];

    ll clash_pairs = 0;
    for(int i=0;i<n-4;i++){
        if(i+2<n-4 && sum[i] == sum[i+2]) clash_pairs++;
        if(i+4<n-4 && sum[i] == sum[i+4]) clash_pairs++;
        love_count[sum[i]]++;
    }
    
    ll answer = 0;
    for(auto&[summ,count]:love_count) answer += (count*(count-1))/2;
    cout<<answer-clash_pairs<<'\n';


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