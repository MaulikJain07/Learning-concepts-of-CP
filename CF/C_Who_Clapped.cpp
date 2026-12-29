#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;




void solve(){
    int n;
    cin>>n;
    vint time(n);
    int answer=0;
    for(auto&x:time) cin>>x;

    bool possible=true;
    if(n==1){cout<<1<<'\n';return;}
    for(int i=0;i<n;i++){
        if(i==0){
            if(time[1]+1>time[0]) answer++;
            else if(time[1]+1<time[0]) {possible=false; break;}
        }
        else if(i==n-1){
            if(time[n-2]+1>time[n-1]) answer++;
            else if(time[n-2]+1<time[n-1]) {possible=false; break;}
        } 
        else{
            if(min(time[i-1],time[i+1])+1>time[i]) answer++;
            else if(min(time[i-1],time[i+1])+1<time[i]) {possible=false; break;}
        }
    }
    if(possible) cout<<answer<<'\n';
    else cout<<"-1\n";

}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}