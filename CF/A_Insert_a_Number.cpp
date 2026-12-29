#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll n,x;
    cin>>n>>x;
    vll a(n),maxa(n);
    vll sum(n),answer(n);
    for(auto&y:a)cin>>y;
    maxa[0] = a[0];
    sum[0] = a[0];
    for(int i=1;i<n;i++) maxa[i] = max(maxa[i-1],a[i]);
    for(int i=1;i<n;i++) sum[i] = sum[i-1] + maxa[i];

    bool higher_than_x=false;
    ll last_min=-1;
    ll highest = a[0];

    for(int i=0;i<n;i++){
        if(!higher_than_x && maxa[i]<=x) answer[i] = x*(i+2);
        else if(!higher_than_x){
            higher_than_x=true;
            last_min=i-1;
            highest = maxa[i];
            if(last_min==-1) answer[i] = 2*maxa[i];
            else {
                if(x*(last_min+2) >= sum[last_min]+maxa[i]) answer[i] = answer[i-1]+maxa[i];
                else answer[i] = sum[i-1] + 2*maxa[i];
            }
        }
        else{
            if(maxa[i] == highest) answer[i] = answer[i-1] + maxa[i];
            else{
                highest = maxa[i];
                if(last_min==-1) answer[i] = sum[i-1] + 2*maxa[i];
                else {
                    if(x*(last_min+2) >= sum[last_min]+maxa[i]) answer[i] = answer[i-1]+maxa[i];
                    else answer[i] = sum[i-1] + 2*maxa[i];
                }
            }
        }
    }
    for(auto&x:answer) cout<<x<<" ";
    cout<<'\n';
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