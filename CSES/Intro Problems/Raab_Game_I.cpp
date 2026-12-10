#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,a,b;
    cin>>n>>a>>b;
    if(n<a+b){
        cout<<"NO\n";
        return;
    }
    if((a==0 && b!=0) || (a!=0 && b==0)){
        cout<<"NO\n";
        return;
    }
    vint top(n), down(n,0);
    vector<bool> chosen(n,false);
    for(int i=0;i<n;i++) top[i]=i+1;
    int greater = b;
    int less = a;
    int equal = n-a-b;
    if(equal){
        for(int i=greater;i<greater+equal;i++) {
            down[i] = top[i];
            chosen[i] = true;
        }
    }
    int j=greater-1;
    for(int i=n-1;i>=0 && j>=0;i--){
        if(chosen[i]) continue;
        down[j] = top[i];
        chosen[i] = true;
        j--;
    }
    j = greater+equal;
    for(int i=0;i<n && j<n;i++){
        if(chosen[i]) continue;
        down[j] = top[i];
        chosen[i] = true;
        j++;
    }

    cout<<"YES\n";
    for(auto x:top)cout<<x<<" ";
    cout<<"\n";
    for(auto x:down)cout<<x<<" ";
    cout<<"\n";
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